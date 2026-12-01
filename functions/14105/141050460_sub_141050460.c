/* sub_141050460 @ 0x141050460
 * 341 bytes, 22 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410504d8 void AK::MemoryMgr::Free(int, void*)
 *   0x1410504e8 void AK::MemoryMgr::Free(int, void*)
 *   0x141050527 sub_14104f9b0
 *   0x14105054f void AK::MemoryMgr::Free(int, void*)
 *   0x14105055f void AK::MemoryMgr::Free(int, void*)
 *   0x14105058a sub_141050280
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141050460(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141050460_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141050460_32 * */
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[1];
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050460_0) == 46, "");

struct s_141050460_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050460_32) == 18, "");

struct s_141050460_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* struct s_141050460_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050460_33) == 16, "");

// 0x141050460 sub_141050460 (341 bytes)
// likely: the result (heuristic)
int32_t sub_141050460(struct s_141050460_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    struct s_141050460_33 *v2;
    struct s_141050460_32 *v3, *v4, *v5, *v7;
    uint16_t v6, v8, v9;

    v1 = a5;
    v2 = (struct s_141050460_33 *)a6;
    if (a1->f0x0_32 != 0) {
        return 2;
    }
    a1->f0x8_64 = a2;
    a1->f0x22_16 = a3;
    a1->f0x28_32 = a4;
    a1->f0x2d_8 = v1;
    v3 = (struct s_141050460_32 *)v2->f0x8_64;
    if (v3 == NULL) {
        a1->f0x18_64 = a2;
        a1->f0x20_16 = 0;
        v4 = (struct s_141050460_32 *)sub_14104f9b0(a3);
        v5 = (struct s_141050460_32 *)a1->f0x10_64;
        if (v5 != NULL) {
            v6 = v5->f0x10_16;
            if (v6 != 1) {
                v5->f0x10_16 = v6 - 1;
            } else {
                if (v5->f0x0_64 != 0) {
                    v5->f0x8_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v5->f0x0_64 = 0;
                    v5->f0xc_32 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
            }
        }
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 != NULL) {
            v4->f0x10_16 = v4->f0x10_16 + 1;
        }
        if (a1->f0x10_64 == 0) {
            return 2;
        }
        if (((uint8_t)a4 & 1) != 0) {
            sub_141050280(a1);
        }
    } else {
        v7 = (struct s_141050460_32 *)a1->f0x10_64;
        if (v7 != NULL) {
            v8 = v7->f0x10_16;
            if (v8 != 1) {
                v7->f0x10_16 = v8 - 1;
            } else {
                if (v7->f0x0_64 != 0) {
                    v7->f0x8_32 = 0;
                    AK__MemoryMgr__Free(0) /* likely */;
                    v7->f0x0_64 = 0;
                    v7->f0xc_32 = 0;
                }
                AK__MemoryMgr__Free(0) /* likely */;
            }
        }
        a1->f0x10_64 = (uint64_t)v3;
        v3->f0x10_16 = v3->f0x10_16 + 1;
        v9 = v2->f0x0_16;
        a1->f0x20_16 = v9;
        a1->f0x18_64 = a1->f0x8_64 + (uint64_t)v9 * 24;
    }
    return 1;
}
