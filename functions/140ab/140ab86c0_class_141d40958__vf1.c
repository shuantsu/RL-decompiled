/* class_141d40958::vf1 @ 0x140ab86c0
 * name: class_141d40958::vf1 (vtable); C name class_141d40958__vf1
 * 442 bytes, 28 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab870a sub_1402d86e0
 *   0x140ab8757 sub_140a647f0
 *   0x140ab8780 (indirect)
 *   0x140ab8796 (indirect)
 *   0x140ab87b1 sub_140b41a00
 *   0x140ab87c5 sub_1402d86e0
 *   0x140ab884f sub_14030ce40
 * tail calls:
 *   sub_140aab940
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d40958 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141d40958 vtable_141d40958 [code]
 * interface:
 *   signature: void class_141d40958__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d40958; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x30_32 */

struct s_140ab86c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab86c0_32) == 28, "");

struct s_140ab86c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64; /* struct s_140a647f0_0 * */
    uint8_t _pad_0xc8[520];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab86c0_33) == 724, "");

struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b41a00_0; /* likely: accessed elsewhere (types.h) */

struct s_140ab86c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ab86c0_34) == 76, "");

// 0x140ab86c0 class_141d40958__vf1 (442 bytes)
// likely: that there is no result (heuristic)
void class_141d40958__vf1(struct class_141d40958 *this)
{
    void *v1;
    int32_t v2, v8, v10;
    struct s_140ab86c0_33 *v3;
    struct s_140b41a00_0 *v4;
    int8_t v5;
    struct s_140ab86c0_34 *v6;
    uint32_t v7, v9;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)this + 8;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 24;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (this->f0x30_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = *(uint32_u *)local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = *(ptr_u *)(*(uint64_u *)local_48 + (int64_t)v2 * 24);
        if (v3 == NULL) goto continue_b14;
        v4 = (struct s_140b41a00_0 *)sub_140a647f0(v3->f0xc0_64);
        if (v4 == NULL) goto continue_b14;
        if ((v3->f0x2d0_32 & 0x80000) != 0) {
            VCALL(v3, 172)(v3, v4) /* likely */;
        }
        v5 = v3->f0x2d0_32;
        if (v5 > -1) {
            if ((v5 & 0xa) != 0 && v3->f0xc0_64 != 0) {
                sub_140b41a00(v4, 0);
            }
        } else {
            VCALL(v3, 170)(v3, v4) /* likely */;
        }
    continue_b14:
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = *(uint32_u *)local_2c;
    }
    if (*(uint32_u *)local_10 == 0 || *(uint32_u *)&local_10[4] == 0) {
        sub_140aab940(v1, this->f0x10_32 - *(uint32_u *)((void *)this + 60)); return;
    }
    v6 = (struct s_140ab86c0_34 *)local_18;
    v7 = v6->f0x8_32 - v6->f0x34_32;
    if (v7 < 4) {
        v8 = 1;
    } else {
        v9 = v7 >> 1;
        v8 = (uint32_t)1 << ((uint8_t)((32 - clz32(v9 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v9 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v7 < 1) {
        sub_140aab940(v1, this->f0x10_32 - *(uint32_u *)((void *)this + 60)); return;
    }
    v10 = v6->f0x48_32;
    if (v10 != 0) {
        if (v10 >= v8 && v10 <= v8) {
            sub_140aab940(v1, this->f0x10_32 - *(uint32_u *)((void *)this + 60)); return;
        }
    }
    v6->f0x48_32 = v8;
    sub_14030ce40(v6);
    sub_140aab940(v1, this->f0x10_32 - *(uint32_u *)((void *)this + 60)); return;
}
