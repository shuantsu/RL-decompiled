/* sub_14187b2e0 @ 0x14187b2e0
 * 385 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187b3db sub_14187acc0
 *   0x14187b402 sub_14187ead0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187b2e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187b2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_14187b2e0_32 * */
    uint8_t _pad_0x188[96];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[9];
    uint8_t f0x201_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b2e0_0) == 514, "");

struct s_14187b2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[608];
    uint64_t f0x4c0_64; /* struct s_14187b2e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b2e0_32) == 1224, "");

struct s_14187b2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5496];
    uint32_t f0x1578_32;
    uint32_t f0x157c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187b2e0_33) == 5504, "");

// 0x14187b2e0 sub_14187b2e0 (385 bytes)
// likely: the result (heuristic)
uint64_t sub_14187b2e0(struct s_14187b2e0_0 *a1)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v3, v5, v8, v10;
    int32_t v4, v6;
    int64_t v7, v12;
    uint32_t v9, v13;
    void *v11;

    if (a1->f0x201_8 == 0) {
        return rax;
    }
    if ((uint32_t)((int64_t)(a1->f0x1f0_64 - a1->f0x1e8_64) / 24) != 0) {
        v1 = a1->f0x180_64 + 1216;
        v2 = (int64_t)mulhi_s64(a1->f0x1f0_64 - a1->f0x1e8_64, 0xd555555555555555) >> 2;
        v3 = *(uint64_u *)v1 + 5496;
        *(uint32_u *)v3 = *(uint32_u *)v3 + (uint32_t)(v2 + (v2 >> 63));
        v4 = *(uint32_u *)v3;
        v5 = *(uint64_u *)v1 + 5500;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v4 < v6 ? v6 : v4;
    }
    v7 = a1->f0x1f0_64 - a1->f0x1e8_64;
    v8 = *(uint64_u *)(a1->f0x180_64 + 600);
    if ((uint32_t)(v7 / 24) == 0) {
        rax = (uint64_t)((int64_t)mulhi_s64((uint64_t)v7, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
        a1->f0x201_8 = 0;
        return rax;
    }
    v9 = 0;
    do {
        sub_14187acc0(a1, v9);
        v10 = (uint64_t)v9 * 24;
        v11 = *(ptr_u *)(v10 + a1->f0x1e8_64 + 8);
        if (v11 != NULL) {
            sub_14187ead0(v8, v11);
            *(uint64_u *)(v10 + a1->f0x1e8_64 + 8) = 0;
        }
        v12 = a1->f0x1f0_64 - a1->f0x1e8_64;
        v13 = v9 + 1;
        v9 = v13;
    } while (v9 < (uint32_t)(v12 / 24));
    rax = (uint64_t)((int64_t)mulhi_s64((uint64_t)v12, 0x2aaaaaaaaaaaaaab) >> 2) >> 63;
    a1->f0x201_8 = 0;
    return rax;
}
