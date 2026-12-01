/* sub_1411d6a80 @ 0x1411d6a80
 * 187 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6a90 __chkstk
 * tail calls:
 *   sub_1411b1cc0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f62b60 g_141f62b60 addr
 *   0x141f62b68 g_141f62b68 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1411d6a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411d6a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411d6a80_32 * */
    uint64_t f0x20_64; /* struct s_1411d6a80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6a80_0) == 40, "");

struct s_1411d6a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6a80_32) == 16, "");

struct s_1411d6a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411d6a80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6a80_33) == 2472, "");

// 0x1411d6a80 sub_1411d6a80 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1411d6a80(struct s_1411d6a80_0 *a1, uint64_t a2, void *a3)
{
    struct s_1411d6a80_32 *v1;
    struct s_1411d6a80_33 *v2;
    uint32_t v3;
    void *v4, *v6, *v7;
    uint64_t v5;
    uint8_t v8, v9;
    int32_t v10;

    __chkstk();
    v1 = (struct s_1411d6a80_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct s_1411d6a80_33 *)a1->f0x20_64;
        if (v2 == NULL) {
            return 0;
        }
        v1 = (struct s_1411d6a80_32 *)v2->f0x9a0_64;
    }
    v3 = *(uint32_u *)v1->f0x8_64;
    v4 = (void *)&g_141f62b60;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)v4;
        v7 = v6;
        do {
            v8 = *(uint8_t *)v7;
            v9 = *(uint8_t *)(v7 + (a2 - (uint64_t)v6));
            if (v8 != v9) break;
            v7 = v7 + 1;
        } while (v9 != 0);
        if (v8 != v9) goto continue_1411d6af7;
        v10 = *(uint32_u *)(g_141f62b68 + (v5 << 4));
        if (v10 < 0) {
            return 0;
        }
        return sub_1411b1cc0(v3, (uint32_t)v10, a3);
    continue_1411d6af7:
        v5 = v5 + 1;
        if (v5 >= 8) {
            return 0;
        }
        v4 = v4 + 16;
    }
}
