/* class_141f20130::vf7 @ 0x141065eb0
 * name: class_141f20130::vf7 (vtable); C name class_141f20130__vf7
 * 366 bytes, 24 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141065eee sub_141066020
 *   0x141065f02 sub_141066300
 *   0x141065f23 sub_141066300
 *   0x141065f3b sub_141065ce0
 *   0x141065f4e sub_1410257f0
 *   0x141065f74 sub_1410220c0
 *   0x141065f8f sub_141007490
 *   0x141065f9b sub_141065ce0
 *   0x141065fb7 sub_1410252d0
 *   0x141065fc1 sub_1410220c0
 *   0x141065feb sub_141005b10
 *   0x141066006 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c00 g_pRegistryMgr read 8
 *   0x142517fd0 g_142517fd0 read 8
 * class: class_141f20130 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f20130 vtable_141f20130 [code]
 * interface:
 *   signature: i32@rax class_141f20130__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r10, r11, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20130; /* likely: a class, its layout is in types.h; fields used here: f0x34_16, f0x48_32, f0x4c_32, f0x50_8 */

struct s_141065eb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141034890_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065eb0_1) == 72, "");

struct s_141065eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141065eb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065eb0_32) == 24, "");

struct s_141065eb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141065eb0_34 * */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065eb0_33) == 24, "");

struct s_141065eb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065eb0_34) == 32, "");

struct s_141065eb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141065eb0_34 * */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065eb0_35) == 40, "");

struct s_141034890_1; /* likely: accessed elsewhere (types.h) */

// 0x141065eb0 class_141f20130__vf7 (366 bytes)
// likely: the result (heuristic)
int32_t class_141f20130__vf7(struct class_141f20130 *this, struct s_141065eb0_1 *a2)
{
    uint16_t v1;
    struct s_141065eb0_33 *v2;
    struct s_141065eb0_35 *v3;
    void *v4;
    struct s_141065eb0_32 *v5;
    uint32_t v6, v8;
    struct s_141065eb0_34 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    v1 = this->f0x34_16;
    if (v1 == 0x3102) {
        v2 = (struct s_141065eb0_33 *)sub_141065ce0(&shadow_0);
        if (v2 == NULL) {
            v3 = (struct s_141065eb0_35 *)sub_1410220c0(this);
            if (v3 == NULL) {
                return 1;
            }
            sub_141005b10(v3, this->f0x48_32, this->f0x4c_32, this->f0x50_8, a2->f0x40_64, 0) /* likely */;
            goto L_b20;
        }
        sub_1410252d0(v2, this->f0x48_32, this->f0x4c_32, this->f0x50_8);
    } else {
        if (v1 != 0x3202) {
            if (v1 != 0x3204) {
                return 1;
            }
            sub_141066020(this);
            v4 = *(ptr_u *)&g_pRegistryMgr;
            if (v4 != NULL) {
                sub_141066300(this, v4);
            }
            v5 = *(ptr_u *)&g_142517fd0;
            if (v5 == NULL) {
                return 1;
            }
            do {
                if ((uint64_t)v5 != 0xffffffffffffffe0) {
                    sub_141066300(this, (void *)v5 + 32);
                }
                v5 = (struct s_141065eb0_32 *)v5->f0x10_64;
            } while (v5 != NULL);
            return 1;
        }
        v2 = (struct s_141065eb0_33 *)sub_141065ce0(&shadow_0);
        if (v2 == NULL) {
            v3 = (struct s_141065eb0_35 *)sub_1410220c0(this);
            if (v3 == NULL) {
                return 1;
            }
            sub_141007490(v3, this->f0x48_32, a2->f0x40_64);
            goto L_b20;
        }
        sub_1410257f0(v2, this->f0x48_32);
    }
    v6 = v2->f0x14_32;
    v2->f0x14_32 = v6 - 1;
    if (v6 != 1) {
        return 1;
    }
    v7 = (struct s_141065eb0_34 *)v2->f0x0_64;
    ((fn_t)v7->f0x18_64)(v2) /* likely */;
    return 1;
L_b20:
    v8 = v3->f0x24_32;
    v3->f0x24_32 = v8 - 1;
    if (v8 != 1) {
        return 1;
    }
    v7 = (struct s_141065eb0_34 *)v3->f0x10_64;
    v2 = (void *)v3 + 16;
    ((fn_t)v7->f0x18_64)(v2) /* likely */;
    return 1;
}
