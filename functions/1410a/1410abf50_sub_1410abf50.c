/* sub_1410abf50 @ 0x1410abf50
 * 187 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410abfbc sub_1410abd20
 *   0x1410abfce void AK::MemoryMgr::Free(int, void*)
 *   0x1410abfda sub_1410ab880
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410abf50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410abf50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[772];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[28];
    uint8_t f0x358_8;
    uint8_t _pad_0x359[7];
    uint64_t f0x360_64; /* struct s_1410ab880_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410abf50_0) == 872, "");

struct s_1410abf50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410abf50_32) == 38, "");

struct s_1410ab880_0; /* likely: accessed elsewhere (types.h) */

// 0x1410abf50 sub_1410abf50 (187 bytes)
// likely: that there is no result (heuristic)
void sub_1410abf50(struct s_1410abf50_0 *a1)
{
    void *v1;
    struct s_1410abf50_32 *v2;

    if (a1->f0x358_8 == 0) {
        return;
    }
    a1->f0x18_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    v1 = (void *)a1->f0x28_64;
    if ((uint64_t)v1 == (uint64_t)v1 + ((uint64_t)a1->f0x30_32 << 3)) {
        a1->f0x30_32 = 0;
        return;
    }
    do {
        *(uint32_u *)(*(uint64_u *)v1 + 32) = 0xffffffff;
        v2 = *(ptr_u *)v1;
        if (v2->f0x24_16 != 0) goto continue_b7;
        a1->f0x24_32 = a1->f0x24_32 - v2->f0x1c_32;
        sub_1410abd20((void *)a1 + 56, v2->f0x8_32 - a1->f0x338_32, v2->f0x1c_32);
        if (v2 != NULL) {
            AK__MemoryMgr__Free(7) /* likely */;
        }
        sub_1410ab880(a1->f0x360_64);
    continue_b7:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != a1->f0x28_64 + ((uint64_t)a1->f0x30_32 << 3));
    a1->f0x30_32 = 0;
    return;
}
