/* sub_1410ac820 @ 0x1410ac820
 * 163 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ac892 sub_1410abd20
 *   0x1410ac89f void AK::MemoryMgr::Free(int, void*)
 *   0x1410ac8ab sub_1410ab880
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i16@rax sub_1410ac820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ac010_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410ac820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1410ac820_1 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac820_1) == 38, "");

struct s_1410ac820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1410ac820_1 * */
    uint64_t f0x18_64; /* struct s_1410ac820_1 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[784];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[36];
    uint64_t f0x360_64; /* struct s_1410ab880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac820_0) == 872, "");

struct s_1410ab880_0; /* likely: accessed elsewhere (types.h) */

// 0x1410ac820 sub_1410ac820 (163 bytes)
// likely: the result (heuristic)
int16_t sub_1410ac820(struct s_1410ac820_0 *a1, struct s_1410ac820_1 *a2)
{
    uint16_t v1, v2;

    v1 = a2->f0x24_16;
    v2 = v1 - 1;
    a2->f0x24_16 = v2;
    if (v1 != 1) {
        return v2;
    }
    if (a2->f0x20_32 == -1) {
        a1->f0x24_32 = a1->f0x24_32 - a2->f0x1c_32;
        sub_1410abd20((void *)a1 + 56, a2->f0x8_32 - a1->f0x338_32, a2->f0x1c_32);
        AK__MemoryMgr__Free(7) /* likely */;
    } else {
        a1->f0x20_32 = a1->f0x20_32 + a2->f0x18_32;
        a2->f0x10_64 = 0;
        if (a1->f0x18_64 != 0) {
            *(ptr_u *)(a1->f0x10_64 + 16) = a2;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            a1->f0x10_64 = (uint64_t)a2;
        } else {
            a1->f0x8_32 = a1->f0x8_32 + 1;
            a1->f0x18_64 = (uint64_t)a2;
            a1->f0x10_64 = (uint64_t)a2;
        }
    }
    sub_1410ab880(a1->f0x360_64);
    return v2;
}
