/* class_141e78940::vf92 @ 0x140e68380
 * name: class_141e78940::vf92 (vtable); C name class_141e78940__vf92
 * 416 bytes, 32 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e683de sub_1405f1a60
 *   0x140e683ea sub_1405f52e0
 *   0x140e68493 sub_1405f26b0
 *   0x140e684e3 sub_1405fd0e0
 * tail calls:
 *   class_141c36d18::vf92
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa068 g_1424fa068 read|write 8
 * class: class_141e78940 (slot 92, overrides class_141c36d18::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141e78940 vtable_141e78940 [code]
 * interface:
 *   signature: void class_141e78940__vf92(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e78940; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x130_64, f0x138_32, f0x15c_32, f0x170_32, f0x178_64, f0x180_32 */

struct s_140e68380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e68380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68380_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e68380_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e68380_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68380_33) == 136, "");

// 0x140e68380 class_141e78940__vf92 (416 bytes)
// likely: that there is no result (heuristic)
void class_141e78940__vf92(struct class_141e78940 *this, uint128_t a2)
{
    int32_t v1, v5, v6, v7, v10;
    struct s_140e68380_32 *v2;
    void *v3;
    struct s_140e68380_33 *v4;
    float v8, v11;
    uint128_t v9;

    v1 = this->f0x15c_32;
    if ((uint32_t)v1 == this->f0x138_32 - 1) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v2 = *(ptr_u *)(((int64_t)v1 << 5) + this->f0x130_64 + 8);
    if (v2 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v3 = *(ptr_u *)&g_1424fa068;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424fa068 = sub_1405f1a60(u"Engine");
        sub_1405f52e0();
        v3 = *(ptr_u *)&g_1424fa068;
        if (v3 == NULL) goto L_b8;
    }
    v4 = (struct s_140e68380_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    while (v4 != v3) {
        v4 = (struct s_140e68380_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
    }
L_b8:
    v5 = this->f0x15c_32;
    v6 = v5 + 1;
    if ((this->f0x90_8 & 2) == 0) {
        v7 = this->f0x180_32;
        if (v7 == 0) {
            v8 = this->f0x170_f32;
        } else if (v6 < 0) {
            v8 = this->f0x170_f32;
        } else if (v6 >= v7) {
            v8 = this->f0x170_f32;
        } else {
            v8 = *(float_u *)(this->f0x178_64 + ((int64_t)v5 << 2) + 4);
            if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
                v8 = this->f0x170_f32;
            }
        }
    } else {
        v8 = 0.0f;
    }
    if (!(v8 >= as_f32((uint32_t)sub_1405f26b0(v2)))) {
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    if ((this->f0x90_8 & 2) != 0) {
        v9 = 0;
        sub_1405fd0e0(this, (uint32_t)v6, v9);
        class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
    }
    v10 = this->f0x180_32;
    if (v10 != 0 && v6 >= 0 && v6 < v10) {
        v11 = *(float_u *)(this->f0x178_64 + ((int64_t)v5 << 2) + 4);
        if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
            v9 = (uint128_t)as_u32(v11);
            sub_1405fd0e0(this, (uint32_t)v6, v9);
            class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
        }
    }
    v9 = this->f0x170_32;
    sub_1405fd0e0(this, (uint32_t)v6, v9);
    class_141c36d18__vf92((struct class_141c36d18 *)this, a2); return;
}
