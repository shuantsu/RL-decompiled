/* sub_140fd62c0 @ 0x140fd62c0
 * 603 bytes, 30 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd62ed sub_14100e720
 *   0x140fd6335 sub_141000500
 *   0x140fd6349 sub_140fa0810
 *   0x140fd6351 sub_140fa1570
 *   0x140fd639c sub_140fd7ca0
 *   0x140fd63cf sub_141037040
 *   0x140fd63e6 sub_141037500
 *   0x140fd63f3 sub_141037010
 *   0x140fd6406 sub_1410370d0
 *   0x140fd6419 sub_1410370d0
 *   0x140fd6423 sub_1410373b0
 *   0x140fd6437 sub_141037010
 *   0x140fd6447 sub_140fd6530
 *   0x140fd6462 sub_141049bc0
 *   0x140fd646c sub_1410370d0
 *   0x140fd64c0 sub_141037040
 *   0x140fd64cf sub_141037010
 *   0x140fd64dd sub_140fd69c0
 *   0x140fd64e7 sub_1410370d0
 *   0x140fd64fa sub_140fd04e0
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fd62c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd62c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100e720_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd62c0_0) == 16, "");

struct s_14100e720_0; /* likely: accessed elsewhere (types.h) */

struct s_141000500_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd62c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd62c0_32) == 225, "");

struct s_140fd62c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd62c0_33) == 76, "");

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd62c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* struct s_140fd62c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd62c0_34) == 328, "");

struct s_140fd62c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141037040_2 * */
    uint8_t _pad_0x88[204];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd62c0_35) == 341, "");

struct s_141037040_2; /* likely: accessed elsewhere (types.h) */

struct s_141037010_1; /* likely: accessed elsewhere (types.h) */

struct s_140fd6530_0; /* likely: accessed elsewhere (types.h) */

struct s_140fd69c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd62c0 sub_140fd62c0 (603 bytes)
// likely: that there is no result (heuristic)
void sub_140fd62c0(struct s_140fd62c0_0 *a1)
{
    struct s_14100e720_0 *v1;
    bool v2;
    uint64_t v3, v9;
    struct s_141000500_0 *v4;
    struct s_140fd62c0_32 *v5;
    struct s_140fd62c0_33 *v6;
    void *v7;
    uint32_t v8;
    struct s_140fd62c0_34 *v10;
    struct s_141037010_1 *v11;
    struct s_140fd62c0_35 *v12;
    uint8_t local_88[24];
    uint8_t local_70[24];
    uint8_t local_58[24];
    uint8_t local_40[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_14100e720_0 *)a1->f0x8_64;
    v2 = v1 == NULL;
    v3 = sub_14100e720(v2 ? 24 : (uint64_t)v1);
    if (v3 == 0) {
        if (sub_140fd04e0() == 0) {
            return;
        }
        v3 = 0;
        v4 = *(ptr_u *)(v2 ? 32 : (uint64_t)v1 + 8);
    } else {
        v4 = *(ptr_u *)(v2 ? 32 : (uint64_t)v1 + 8);
        if ((*(uint8_t *)(v2 ? 360 : (uint64_t)v1 + 336) & 8) != 0) {
            v5 = (struct s_140fd62c0_32 *)sub_141000500(v4);
            if (v5->f0xe0_8 == 0) {
                v6 = (struct s_140fd62c0_33 *)sub_140fa1570(sub_140fa0810());
            } else {
                v6 = (void *)v5 + 32;
            }
            v7 = (void *)v6->f0x40_64;
            if ((uint64_t)v7 == (uint64_t)v7 + ((uint64_t)v6->f0x48_32 << 3)) {
                return;
            }
            v8 = 0;
            do {
                v9 = *(uint64_u *)v7;
                v10 = (struct s_140fd62c0_34 *)sub_140fd7ca0(a1, v3, v9);
                if (v10 == NULL) {
                    v11 = (struct s_141037010_1 *)sub_141037500(local_70, v3, v9);
                    v8 = v8 | 2;
                    v12 = NULL;
                } else {
                    v12 = (struct s_140fd62c0_35 *)v10->f0x140_64;
                    if ((v12->f0x154_8 & 0x10) == 0) goto continue_b21;
                    v11 = (struct s_141037010_1 *)sub_141037040(local_58, v3, v12->f0x80_64);
                    v8 = v8 | 1;
                }
                sub_141037010(local_88, v11);
                if (((uint8_t)v8 & 2) != 0) {
                    sub_1410370d0(local_70);
                    v8 = v8 & 0xfffffffd;
                }
                if (((uint8_t)v8 & 1) != 0) {
                    sub_1410370d0(local_58);
                    v8 = v8 & 0xfffffffe;
                }
                if (sub_1410373b0(local_88) == v9) {
                    v12 = (struct s_140fd62c0_35 *)sub_140fd6530(sub_141037010(local_40, local_88), &shadow_0);
                }
                if (v10 == NULL && v12 != NULL) {
                    sub_141049bc0(a1, v12, 0);
                }
                sub_1410370d0(local_88);
            continue_b21:
                v7 = v7 + 8;
            } while ((uint64_t)v7 != v6->f0x40_64 + ((uint64_t)v6->f0x48_32 << 3));
            return;
        }
    }
    sub_141037040(local_88, v3, v4);
    sub_140fd69c0(sub_141037010(local_40, local_88), a1, 0);
    sub_1410370d0(local_88);
    return;
}
