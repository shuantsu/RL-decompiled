/* sub_141018500 @ 0x141018500
 * 283 bytes, 19 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141018539 sub_141017e00
 *   0x14101857d sub_140fbc1b0
 *   0x1410185b0 sub_141016be0
 *   0x1410185c2 sub_141016be0
 *   0x1410185e0 sub_141061280
 *   0x1410185f5 void AK::MemoryMgr::Free(int, void*)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141018500(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141017e00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141018500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[32];
    uint64_t f0xa0_64; /* pointer */
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018500_0) == 200, "");

struct s_141016be0_1; /* likely: accessed elsewhere (types.h) */

struct s_141018500_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141018500_1) == 56, "");

// 0x141018500 sub_141018500 (283 bytes)
// likely: the result (heuristic)
int32_t sub_141018500(struct s_141018500_0 *a1, struct s_141018500_1 *a2, struct s_141016be0_1 *a3)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v5, v6;
    void *v3;

    v1 = a1->f0xa0_64;
    if (v1 != 0 && v1 != a2->f0x18_64) {
        a1->f0xc0_32 = 3;
        sub_141017e00(a1);
    }
    a1->f0xc0_32 = 1;
    a1->f0xb8_32 = 0;
    a1->f0xb0_32 = a2->f0x28_32;
    v2 = a1->f0xc4_32;
    if (v2 != 2) {
        if (v2 != 0) {
            if (v2 != 1) {
                if (a1->f0x70_64 != 0) {
                    a1->f0x78_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    a1->f0x70_64 = 0;
                    a1->f0x7c_32 = 0;
                }
            } else {
                sub_141016be0(a1, a3);
                if (a1->f0xa0_64 == 0) {
                    v3 = (void *)a2->f0x18_64;
                    if (v3 != NULL) {
                        a1->f0xa0_64 = (uint64_t)v3;
                        sub_141061280(v3);
                    }
                }
            }
        } else {
            sub_141016be0(a1, a3);
        }
    } else {
        v4 = a2->f0x30_64;
        if (v4 == 0) {
            return 1;
        }
        v5 = a1->f0x78_32;
        if (v5 >= a1->f0x7c_32) {
            if ((uint8_t)sub_140fbc1b0((void *)a1 + 112) == 0 || v5 >= a1->f0x7c_32) {
                return 1;
            }
        }
        v6 = a1->f0x78_32;
        a1->f0x78_32 = v6 + 1;
        v7 = a1->f0x70_64 + ((uint64_t)v6 << 3);
        if (v7 != 0) {
            *(uint64_u *)v7 = v4;
        }
    }
    return 1;
}
