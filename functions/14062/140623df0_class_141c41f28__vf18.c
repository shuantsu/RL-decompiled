/* class_141c41f28::vf18 @ 0x140623df0
 * name: class_141c41f28::vf18 (vtable); C name class_141c41f28__vf18
 * 485 bytes, 28 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140623e10 sub_140339260
 *   0x140623e1c sub_14033a3c0
 *   0x140623e34 sub_1403bd850
 *   0x140623fb6 sub_1402e1b60
 *   0x140623fc5 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141c3def0 u"Engine.AudioDevice.ESoundClassName"
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423de370 g_1423de370 read|write 8
 * class: class_141c41f28 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141c41f28 vtable_141c41f28 [code]
 * interface:
 *   signature: void class_141c41f28__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41f28; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x90_64, f0x98_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140623df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623df0_32) == 124, "");

struct s_140623df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623df0_33) == 16, "");

struct s_1402e1b60_0; /* likely: accessed elsewhere (types.h) */

// 0x140623df0 class_141c41f28__vf18 (485 bytes)
// likely: that there is no result (heuristic)
void class_141c41f28__vf18(struct class_141c41f28 *this)
{
    void *v1;
    struct s_140623df0_32 *v2;
    uint64_t v3, v5, v22;
    int32_t v4, v7;
    uint8_t v6;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_1402e1b60_0 *v23;
    uint8_t local_48[64];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1423de370;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de370 = sub_140339260(u"Core");
        sub_14033a3c0();
        v1 = *(ptr_u *)&g_1423de370;
    }
    v2 = (struct s_140623df0_32 *)sub_1403bd850(v1, 0, u"Engine.AudioDevice.ESoundClassName", 0);
    if (v2 != NULL) {
        if ((int32_t)this->f0x98_32 >= 1) {
            v3 = 0;
            v4 = 0;
            do {
                v5 = v3 + this->f0x90_64;
                v6 = *(uint8_t *)v5;
                if (v6 >= (int32_t)v2->f0x78_32) {
                    shadow_0 = 860;
                    *(uint64_u *)(v5 + 4) = shadow_0;
                    *(uint8_t *)v5 = 0;
                } else {
                    *(uint64_u *)(v5 + 4) = *(uint64_u *)(v2->f0x70_64 + ((uint64_t)v6 << 3));
                }
                v7 = v4 + 1;
                v3 = v3 + 28;
                v4 = v7;
            } while (v4 < (int32_t)this->f0x98_32);
        }
    }
    v8 = this->f0x84_f32;
    if (!(20.0f > v8)) {
        v9 = f32_min_x86(v8, 20000.0f);
    } else {
        v9 = 20.0f;
    }
    v10 = this->f0x88_f32;
    this->f0x84_f32 = v9;
    if (!(0.126f > v10)) {
        v11 = f32_min_x86(v10, 7.94f);
    } else {
        v11 = 0.126f;
    }
    this->f0x88_f32 = v11;
    v12 = this->f0x78_f32;
    if (!(20.0f > v12)) {
        v13 = f32_min_x86(v12, 20000.0f);
    } else {
        v13 = 20.0f;
    }
    v14 = this->f0x7c_f32;
    this->f0x78_f32 = v13;
    if (0.1f > v14) {
        v15 = 0.1f;
    } else {
        v15 = f32_min_x86(v14, 2.0f);
    }
    this->f0x7c_f32 = v15;
    v16 = this->f0x80_f32;
    if (!(0.126f > v16)) {
        v17 = f32_min_x86(v16, 7.94f);
    } else {
        v17 = 0.126f;
    }
    this->f0x80_f32 = v17;
    v18 = this->f0x70_f32;
    if (20.0f > v18) {
        v19 = 20.0f;
    } else {
        v19 = f32_min_x86(v18, 20000.0f);
    }
    this->f0x70_f32 = v19;
    v20 = this->f0x74_f32;
    if (0.126f > v20) {
        v21 = 0.126f;
    } else {
        v21 = f32_min_x86(v20, 7.94f);
    }
    this->f0x74_f32 = v21;
    v22 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8df0 + 8);
    v23 = (struct s_1402e1b60_0 *)sub_1402e1b60(local_48, 0, 23, 4, this);
    ((fn_t)v22)(*(uint64_u *)&g_1423b8df0, v23, 23, 4) /* likely */;
    return;
}
