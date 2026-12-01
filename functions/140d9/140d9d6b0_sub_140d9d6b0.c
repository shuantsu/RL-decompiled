/* sub_140d9d6b0 @ 0x140d9d6b0
 * 320 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9d700 sub_140da6170
 *   0x140d9d74c sub_140da6170
 *   0x140d9d75d sub_1403ada40
 *   0x140d9d78e sub_1403b9410
 *   0x140d9d79e sub_14047d910
 *   0x140d9d7b7 sub_1405d8340
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140d9d6b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d9d6b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d6b0_1) == 140, "");

struct s_140d9d6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d9d6b0_33 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d6b0_32) == 168, "");

struct s_140d9d6b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d9d6b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d6b0_33) == 136, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140d9d6b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d6b0_34) == 180, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_140d9d6b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9d6b0_35) == 120, "");

// 0x140d9d6b0 sub_140d9d6b0 (320 bytes)
// likely: the result (heuristic)
void *sub_140d9d6b0(uint64_t a1, struct s_140d9d6b0_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1, v4;
    int32_t v2, v6;
    struct s_140d9d6b0_32 *v3;
    struct s_140d9d6b0_33 *v5;
    struct s_1403b9410_0 *v7;
    struct s_140d9d6b0_1 *v8;
    struct s_14047d910_1 *v9;
    uint8_t local_68[64];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a2->f0x88_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a2->f0x80_64);
            if (v3 == NULL) goto continue_b9;
            v4 = sub_140da6170();
            if (v4 != 0) {
                v5 = (struct s_140d9d6b0_33 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b9;
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_140d9d6b0_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b9;
                }
            }
            if (a3 == v3->f0xa0_64) {
                return (void *)v3;
            }
        continue_b9:
            v6 = v2 + 1;
            v1 = v1 + 8;
            v2 = v6;
        } while (v2 < (int32_t)a2->f0x88_32);
    }
    shadow_1 = 0;
    v7 = (struct s_1403b9410_0 *)sub_140da6170();
    if ((uint64_t)a2 != 0xffffffffffffffff) {
        v8 = a2;
    } else {
        v8 = (struct s_140d9d6b0_1 *)sub_1403ada40();
    }
    v3 = (struct s_140d9d6b0_32 *)sub_1403b9410(v7, v8, shadow_1, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v9 = (struct s_14047d910_1 *)sub_14047d910(a2, local_68);
    sub_1405d8340(v3, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), a2, v9) /* likely */;
    *(uint32_u *)((void *)v3 + 176) = *(uint32_u *)((void *)v3 + 176) & 0xfffffffe;
    *(uint32_u *)((void *)v3 + 176) = *(uint32_u *)((void *)v3 + 176) | a4;
    v3->f0xa0_64 = a3;
    return (void *)v3;
}
