/* sub_14101a650 @ 0x14101a650
 * 205 bytes, 20 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101a6ea sub_141018390
 *   0x14101a700 (indirect)
 *   0x14101a708 void AK::MemoryMgr::Free(int, void*)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14101a650(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101a650_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14101a650_32 * */
    uint64_t f0x10_64; /* struct s_14101a650_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a650_0) == 24, "");

struct s_14101a650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14101a650_32 * */
    uint8_t _pad_0x68[84];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101a650_32) == 212, "");

// 0x14101a650 sub_14101a650 (205 bytes)
// likely: that there is no result (heuristic)
void sub_14101a650(struct s_14101a650_0 *a1)
{
    struct s_14101a650_32 *v1, *v2, *v3, *v4, *v5;
    uint32_t v6;

    v1 = (struct s_14101a650_32 *)a1->f0x10_64;
    v2 = NULL;
    v3 = NULL;
    while (v1 != NULL) {
        if (v1->f0xc0_32 - 3 < 2 || ((int32_t)v1->f0xc4_32 <= 1 && v1->f0xd0_32 == 0)) {
            v4 = (struct s_14101a650_32 *)v1->f0x60_64;
            if ((uint64_t)v1 != a1->f0x10_64) {
                v2->f0x60_64 = (uint64_t)v4;
            } else {
                a1->f0x10_64 = (uint64_t)v4;
            }
            if ((uint64_t)v1 == a1->f0x8_64) {
                a1->f0x8_64 = (uint64_t)v2;
            }
            a1->f0x0_32 = a1->f0x0_32 - 1;
            v1->f0x60_64 = (uint64_t)v3;
            v3 = v1;
            v1 = v4;
        } else {
            v2 = v1;
            v1 = (struct s_14101a650_32 *)v1->f0x60_64;
        }
    }
    if (v3 == NULL) {
        return;
    }
    do {
        v5 = (struct s_14101a650_32 *)v3->f0x60_64;
        sub_141018390(v3);
        v6 = v3->f0xbc_32;
        v3->f0xbc_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v3, 2)(v3, 0) /* likely */;
            AK__MemoryMgr__Free(0) /* likely */;
        }
        v3 = v5;
    } while (v3 != NULL);
    return;
}
