/* class_141b7eaa0::vf124 @ 0x140836950
 * name: class_141b7eaa0::vf124 (vtable); C name class_141b7eaa0__vf124
 * 263 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140836974 (indirect)
 *   0x140836985 sub_140897d60
 *   0x1408369a4 (indirect)
 *   0x140836a32 sub_1403a9c70
 *   0x140836a45 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbe78 g_1424fbe78 read 8
 * class: class_141b7eaa0 (slot 124, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 124 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 124 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 124 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 124 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 124 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 124 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 124 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 124 of 0x141b99500 vtable_141b99500 [code]
 *   slot 124 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 124 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 124 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 124 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 124 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 124 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 124 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 124 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf124(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x140831063, through class_141b7eaa0::vf124
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x1408310cf, through class_141b7eaa0::vf124
 * virtual caller (likely): class_141b7eaa0::vf126 at 0x14083124e, through class_141b7eaa0::vf124
 * virtual caller (likely): class_141b7eaa0::vf122 at 0x14083365a, through class_141b7eaa0::vf124
 * virtual caller (likely): class_141b7eaa0::vf133 at 0x1408384b4, through class_141b7eaa0::vf124
 * virtual caller (likely): class_141b7eaa0::vf133 at 0x140838649, through class_141b7eaa0::vf124
 */
struct s_140836950_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140836950_32 * */
    uint8_t _pad_0x10[12];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836950_1) == 72, "");

struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xfc_32 */

struct s_140836950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[50];
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836950_32) == 257, "");

struct s_140897d60_0; /* likely: accessed elsewhere (types.h) */

struct s_140836950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836950_33) == 92, "");

// 0x140836950 class_141b7eaa0__vf124 (263 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf124(struct class_141b7eaa0 *this, struct s_140836950_1 *a2)
{
    struct s_140836950_32 *v1;
    struct s_140897d60_0 *v2;
    uint8_t v3;
    struct s_140836950_33 *v4;
    uint64_t v5, v6, v8, v9;
    void *v7;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    v1 = (struct s_140836950_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_140897d60_0 *)VCALL(v1, 185)(v1) /* likely */;
        if (v2 != NULL) {
            if ((uint32_t)sub_140897d60(v2, this) != 0) {
                return;
            }
        }
        if ((this->f0xfc_32 & 0x20000000) == 0) {
            if (VCALL(v1, 182)(v1) /* likely */ != 0) {
                if ((v1->f0xfc_32 & 0x4000000) == 0) {
                    return;
                }
                v3 = v1->f0xc9_8;
                if (v3 != 9 && v3 != 7 && (v1->f0x100_8 & 4) == 0) {
                    return;
                }
            }
        }
    }
    v4 = (struct s_140836950_33 *)this->f0x20_64;
    v5 = a2->f0x40_64;
    shadow_1_4 = 0;
    if (v4 != NULL) {
        if (!((v4->f0x58_32 >> 3) & 1)) {
            return;
        }
    }
    v6 = a2->f0x1c_64;
    local_20 = a2->f0x24_32;
    v7 = (void *)(uint64_t)this->vt;
    local_10 = v5;
    v8 = *(uint64_u *)&g_1424fbe78;
    local_18 = (uint64_t)v1;
    v9 = *(uint64_u *)(v7 + 536);
    local_28 = v6;
    ((fn_t)v9)(this, sub_1403a9c70(this, v8, 0), &local_28, 0) /* likely */;
    return;
}
