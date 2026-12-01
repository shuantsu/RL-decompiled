/* class_141cb95e0::vf98 @ 0x14089cb20
 * name: class_141cb95e0::vf98 (vtable); C name class_141cb95e0__vf98
 * 349 bytes, 19 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089cbd6 sub_1403a9c70
 *   0x14089cbe9 (indirect)
 *   0x14089cc38 sub_140324c10
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424fba30 g_1424fba30 read 8
 * class: class_141cb95e0 (slot 98, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 98 of 0x141cb95e0 vtable_141cb95e0 [code]
 * interface:
 *   signature: i8@rax class_141cb95e0__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb95e0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x16c_32, f0x174_8, f0x178_32, f0x180_64, f0x188_32, f0x18c_32 */

struct s_14089cb20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cb20_32) == 8, "");

struct s_14089cb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089cb20_33) == 108, "");

// 0x14089cb20 class_141cb95e0__vf98 (349 bytes)
// likely: the result (heuristic)
int8_t class_141cb95e0__vf98(struct class_141cb95e0 *this, float a2)
{
    float v1, v2;
    uint64_t v3, v7, v8, v10, v11;
    int32_t v4, v9;
    struct s_14089cb20_32 *v5;
    void *v6;
    uint32_t v12;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = this->f0x178_f32 - a2;
    this->f0x178_f32 = v1;
    if (!(0.0f >= v1)) {
        return 0.0f >= this->f0x178_f32;
    }
    if ((this->f0x174_8 & 1) != 0) {
        v2 = this->f0x16c_f32;
        if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) goto L_b11;
    }
    if ((int32_t)this->f0x188_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + this->f0x180_64);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x0_64;
                v7 = *(uint64_u *)&g_1424fba30;
                local_48 = 0;
                local_40 = 0;
                v8 = *(uint64_u *)(v6 + 536);
                local_38 = 0;
                ((fn_t)v8)(v5, sub_1403a9c70(v5, v7, 0), &local_48, 0) /* likely */;
            }
            v9 = v4 + 1;
            v3 = v3 + 8;
            v4 = v9;
        } while (v4 < (int32_t)this->f0x188_32);
    }
L_b11:
    this->f0x188_32 = 0;
    if (this->f0x18c_32 != 0) {
        this->f0x18c_32 = 0;
        v10 = this->f0x180_64;
        if (v10 != 0) {
            this->f0x180_64 = sub_140324c10(v10, 0, 8) /* likely */;
        }
    }
    v11 = this->f0x100_64 + 104;
    v12 = *(uint32_u *)v11;
    if (((uint8_t)v12 & 2) == 0 && (((uint8_t)v12 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v11 = v12 | 1;
    }
    return 0.0f >= this->f0x178_f32;
}
