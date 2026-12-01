/* sub_1404a3650 @ 0x1404a3650
 * 141 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a3675 sub_140bc5710
 *   0x1404a36b1 sub_140bc7c20
 *   0x1404a36d2 sub_140bc7c20
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a3650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a3650_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* struct s_140bc7c50_2 * */
            uint8_t _pad_0x48[120];
            uint64_t f0xc0_64; /* pointer */
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint32_t f0xd0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3650_0) == 212, "");

struct s_140bc7c50_2; /* likely: accessed elsewhere (types.h) */

// 0x1404a3650 sub_1404a3650 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1404a3650(struct s_1404a3650_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_140bc7c50_2 *v5;
    uint8_t local_18[16];

    v1 = a1->f0xd0_32;
    if (((uint8_t)v1 & 4) == 0) {
        return;
    }
    v2 = a1->f0x40_64;
    a1->f0xd0_32 = v1 & 0xfffffffb;
    sub_140bc5710(local_18, v2);
    if ((a1->f0xd0_8 & 1) == 0) {
        sub_140bc7c20(local_18, a1->f0x40_64);
        return;
    }
    v3 = (void *)a1->f0xc0_64;
    v4 = v3 + ((int64_t)(int32_t)a1->f0xc8_32 << 3);
    for (; v3 != v4; v3 = (uint64_t)v3 + 8) {
        v5 = *(ptr_u *)v3;
        if (v5 != NULL) {
            sub_140bc7c20(local_18, v5);
        }
    }
    sub_140bc7c20(local_18, a1->f0x40_64);
    return;
}
