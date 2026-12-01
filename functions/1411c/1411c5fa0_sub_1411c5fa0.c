/* sub_1411c5fa0 @ 0x1411c5fa0
 * 230 bytes, 19 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c5fae __chkstk
 *   0x1411c6029 sub_14119fe30
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f614c4 g_141f614c4 addr
 * interface:
 *   signature: i32@rax sub_1411c5fa0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c5fa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c5fa0_34 * */
    uint8_t _pad_0x10[2176];
    uint64_t f0x890_64; /* struct s_1411c5fa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5fa0_0) == 2200, "");

struct s_1411c5fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5fa0_32) == 488, "");

struct s_1411c5fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5fa0_33) == 12, "");

struct s_1411c5fa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c5fa0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5fa0_34) == 200, "");

struct s_1411c5fa0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5fa0_35) == 97, "");

// 0x1411c5fa0 sub_1411c5fa0 (230 bytes)
// likely: the result (heuristic)
int32_t sub_1411c5fa0(struct s_1411c5fa0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v7;
    uint64_t v2, v4;
    void *v3, *v5;
    struct s_1411c5fa0_33 *v6;
    bool v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((int8_t)a2 > -1) {
        v1 = (a2 >> 8) & 1 ? (uint32_t)0 : 2;
    } else {
        v1 = 1;
    }
    v2 = *(uint64_u *)(a1->f0x890_64 + 480);
    if (v2 == -26) {
        return 1;
    }
    v3 = a3 + 24;
    v4 = 0;
    v5 = (void *)&g_141f614c4;
    for (;;) {
        if (*(uint32_u *)(v3 - 8) == 0) goto continue_1411c6056;
        if (v4 > 25) {
            v6 = (struct s_1411c5fa0_33 *)sub_14119fe30(a1->f0x890_64 + 472, v1, *(uint32_u *)v3, shadow_0);
            if (v6 == NULL) break;
            v7 = v6->f0x8_32;
        } else {
            v7 = *(uint32_u *)v5;
        }
        if ((a2 & v7) == 0) break;
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            v8 = ((uint8_t)v7 & 2) == 0;
        } else {
            v8 = ((uint8_t)v7 & 1) == 0;
        }
        if (!v8) break;
    continue_1411c6056:
        v4 = v4 + 1;
        if (v4 >= v2 + 26) {
            return 1;
        }
        v3 = v3 + 40;
        v5 = v5 + 56;
    }
    return 0;
}
