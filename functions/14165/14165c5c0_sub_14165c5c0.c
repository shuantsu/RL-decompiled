/* sub_14165c5c0 @ 0x14165c5c0
 * 290 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165c613 (indirect)
 *   0x14165c64e sub_14160f150
 *   0x14165c679 sub_141543270
 *   0x14165c687 sub_1413c5580
 *   0x14165c697 sub_1413c5580
 *   0x14165c6b0 sub_141650df0
 * tail calls:
 *   sub_141651de0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14165c5c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165c5c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[64];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c5c0_0) == 136, "");

struct s_14165c5c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14165c5c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c5c0_32) == 208, "");

struct s_14165c5c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint64_t f0xc8_64; /* struct s_14165c5c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c5c0_33) == 208, "");

struct s_14165c5c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c5c0_34) == 36, "");

struct s_14165c5c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c5c0_35) == 28, "");

struct s_14165c5c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c5c0_36) == 28, "");

// 0x14165c5c0 sub_14165c5c0 (290 bytes)
// likely: that there is no result (heuristic)
void sub_14165c5c0(struct s_14165c5c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_14165c5c0_32 *v3;
    struct s_14165c5c0_33 *v4;
    struct s_14165c5c0_34 *v5;
    struct s_14165c5c0_35 *v6;
    void *v7;
    bool v8;
    uint32_t v9, v10, v12;
    struct s_14165c5c0_36 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a1->f0x80_64;
    if (v1 == 0) {
        sub_141651de0((void *)a1 + 120, (void *)a1 + 120, 0); return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x78_64 + (v2 << 3));
        v4 = (struct s_14165c5c0_33 *)v3->f0xc8_64;
        if (v4 == NULL) {
            shadow_1 = (uint64_t)v3;
            sub_141650df0(a1->f0x30_64 + 48, &shadow_1);
        } else {
            VCALL(v4, 4)(v4, &shadow_0) /* likely */;
            v5 = (struct s_14165c5c0_34 *)v4->f0xc8_64;
            v6 = (struct s_14165c5c0_35 *)shadow_0;
            v7 = (void *)a1->f0x30_64;
            local_28 = (uint64_t)v6;
            local_20 = (uint64_t)v5;
            v6->f0x18_32 = v6->f0x18_32 + 1;
            v8 = v5 == NULL;
            if (!v8) {
                v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
            }
            sub_14160f150(v7 + 48, &local_28);
            if (!v8) {
                if (((uint8_t)(uint64_t)v5 & 1) == 0) {
                    v9 = v5->f0x20_32;
                    if ((v9 & 0x3fffff) != 0) {
                        v5->f0x20_32 = v9 - 1;
                        sub_141543270(v5);
                    }
                } else {
                    local_20 = (uint64_t)v5 - 1;
                }
            }
            v10 = v6->f0x18_32;
            v6->f0x18_32 = v10 - 1;
            if (v10 == 1) {
                sub_1413c5580(v6);
            }
            v11 = (struct s_14165c5c0_36 *)shadow_0;
            v12 = v11->f0x18_32;
            v11->f0x18_32 = v12 - 1;
            if (v12 == 1) {
                sub_1413c5580(v11);
            }
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    sub_141651de0((void *)a1 + 120, (void *)a1 + 120, 0); return;
}
