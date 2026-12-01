/* sub_1411af1a0 @ 0x1411af1a0
 * 193 bytes, 16 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411af1a5 __chkstk
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59a20 g_141f59a20 addr
 * interface:
 *   signature: i32@rax sub_1411af1a0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411af1a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1411af1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* struct s_1411af1a0_32 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411af1a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af1a0_0) == 2472, "");

struct s_1411af1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af1a0_32) == 424, "");

struct s_1411af1a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411af1a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af1a0_33) == 1552, "");

struct s_1411af1a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af1a0_34) == 40, "");

// 0x1411af1a0 sub_1411af1a0 (193 bytes)
// likely: the result (heuristic)
int32_t sub_1411af1a0(struct s_1411af1a0_0 *a1, uint32_t a2)
{
    struct s_1411af1a0_32 *v1;
    void *v2;
    uint64_t v3, v5, v8;
    struct s_1411af1a0_34 *v4, *v7;
    uint16_t v6;
    uint32_t v9;

    __chkstk();
    v1 = (struct s_1411af1a0_32 *)a1->f0x890_64;
    v2 = (void *)v1->f0x198_64;
    if (v2 == NULL) {
        v3 = 28;
        v2 = (void *)&g_141f59a20;
    } else {
        v3 = v1->f0x1a0_64;
    }
    if (v3 == 0) {
        return 0;
    }
    v4 = *(ptr_u *)(a1->f0x9a0_64 + 1544);
    v5 = 0;
    do {
        v6 = *(uint16_u *)(v2 + (v5 << 1));
        v7 = v4;
        v8 = 0;
        do {
            if (v7->f0x8_16 != v6) goto continue_1411af216;
            if (v7->f0x24_32 == 0 || v7->f0x14_32 != 408) break;
            v9 = v7->f0x20_32;
            if (v9 == 0 || a2 != v9) break;
            return 1;
        continue_1411af216:
            v8 = v8 + 1;
            v7 = (void *)v7 + 40;
        } while (v8 < 28);
        v5 = v5 + 1;
    } while (v5 < v3);
    return 0;
}
