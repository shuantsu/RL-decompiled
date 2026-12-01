/* class_141e36de8::vf99 @ 0x140d96cb0
 * name: class_141e36de8::vf99 (vtable); C name class_141e36de8__vf99
 * 439 bytes, 27 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d96d3a (indirect)
 *   0x140d96d7d sub_140876610
 *   0x140d96dc2 sub_1405b61e0
 *   0x140d96dce sub_1405ba710
 *   0x140d96e08 sub_140d97900
 *   0x140d96e28 sub_140324820
 *   0x140d96e3e sub_140d9b720
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e2f860 u"Target"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141e36de8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141e36de8 vtable_141e36de8 [code]
 * interface:
 *   signature: void class_141e36de8__vf99(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e36de8; /* likely: a class, its layout is in types.h; fields used here: f0x168_32, f0x174_32, f0x178_32, f0x17c_32, f0x180_8 */

struct s_140d96cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96cb0_32) == 1888, "");

struct s_140d96cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_140d96cb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96cb0_33) == 488, "");

struct s_140d96cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d96cb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96cb0_34) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140d96cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d96cb0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96cb0_35) == 136, "");

struct s_140d96cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d96cb0_36) == 140, "");

// 0x140d96cb0 class_141e36de8__vf99 (439 bytes)
// likely: that there is no result (heuristic)
void class_141e36de8__vf99(struct class_141e36de8 *this)
{
    void *v1, *v5, *v12;
    float v2;
    uint32_t v3;
    struct s_140d96cb0_32 *v4;
    struct s_140d96cb0_33 *v6;
    uint8_t v7;
    struct s_140d96cb0_36 *v8;
    uint64_t v9, v15;
    int32_t v10, v14;
    struct s_140d96cb0_34 *v11;
    struct s_140d96cb0_35 *v13;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)this + 352;
    v2 = this->f0x174_f32;
    if (!(v2 > 0.0f)) {
        if (!(1.0f > this->f0x178_f32)) {
            return;
        }
    }
    if (this->f0x17c_32 == 0) {
        v3 = this->f0x168_32;
        if ((int32_t)(v3 == 0 ? 0 : v3 - 1) < 1) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v4->f0x758_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_140d96cb0_33 *)VCALL(v5, 86)(v5, v2) /* likely */;
    if (v6 == NULL) {
        return;
    }
    v7 = this->f0x180_8;
    if (v7 == 0) {
        v8 = (struct s_140d96cb0_36 *)v6->f0x1e0_64;
        if ((uint32_t)sub_140d9b720((void *)v8 + 104, v1) == 0) {
            return;
        }
        v8->f0x88_32 = v8->f0x88_32 | 1;
        return;
    }
    if (v7 != 1) {
        return;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140876610(this, &local_28, u"Target");
    if (*(int32_u *)local_20 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)*(uint64_u *)(v9 + local_28);
            if (v11 == NULL) goto continue_b20;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v12 = *(ptr_u *)&g_1424f7ea8;
            if (v12 != NULL) {
                v13 = (struct s_140d96cb0_35 *)v11->f0x50_64;
                if (v13 == NULL) goto continue_b20;
                while (v13 != v12) {
                    v13 = (struct s_140d96cb0_35 *)v13->f0x80_64;
                    if (v13 == NULL) goto continue_b20;
                }
            }
            sub_140d97900(v6->f0x1e0_64, v11, v1);
        continue_b20:
            v14 = v10 + 1;
            v9 = v9 + 8;
            v10 = v14;
        } while (v10 < *(int32_u *)local_20);
    }
    *(uint64_u *)local_20 = 0;
    v15 = local_28;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return;
}
