/* class_141ee39f8::vf83 @ 0x140f63fa0
 * name: class_141ee39f8::vf83 (vtable); C name class_141ee39f8__vf83
 * 590 bytes, 26 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f63fd0 sub_1408d9cb0
 *   0x140f63ff0 sub_1408c09b0
 *   0x140f63ffc sub_1408c4400
 *   0x140f64052 sub_1408d9cb0
 *   0x140f64074 sub_1408c09b0
 *   0x140f64080 sub_1408c4400
 *   0x140f640fd sub_140efc600
 *   0x140f6411f sub_140efc600
 *   0x140f64141 sub_140efc600
 *   0x140f6416f sub_140efc600
 *   0x140f64196 sub_140efc600
 *   0x140f641bd sub_140efc600
 * tail calls:
 *   class_141cdaf18::vf83
 * structure: 17 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ff580 g_1424ff580 read|write 8
 * class: class_141ee39f8 (slot 83, overrides class_141cdaf18::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141ee39f8 vtable_141ee39f8 [code]
 * interface:
 *   signature: void class_141ee39f8__vf83(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cd630_2; /* likely: accessed elsewhere (types.h) */

struct class_141ee39f8; /* likely: a class, its layout is in types.h; fields used here: f0x100_8, f0x104_32, f0x108_32, f0x10c_32, f0x11c_32, f0x120_32, f0x124_32, f0x130_64, f0x1a0_64 */

struct s_140f63fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f63fa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63fa0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f63fa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f63fa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63fa0_33) == 136, "");

// 0x140f63fa0 class_141ee39f8__vf83 (590 bytes)
// likely: that there is no result (heuristic)
void class_141ee39f8__vf83(struct class_141ee39f8 *this, uint128_t a2, struct s_1408cd630_2 *a3)
{
    struct s_140f63fa0_32 *v1, *v4, *v7;
    void *v2, *v5;
    struct s_140f63fa0_33 *v3, *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15;

    if (*(uint32_u *)&g_1423b8e00 == 0) {
        if (this->f0x130_64 != 0) {
            v1 = (struct s_140f63fa0_32 *)sub_1408d9cb0(a3, this->f0x130_64);
            if (v1 != NULL) {
                v2 = *(ptr_u *)&g_1424ff580;
                if (v2 == NULL) {
                    *(uint64_u *)&g_1424ff580 = sub_1408c09b0(u"Engine");
                    sub_1408c4400();
                    v2 = *(ptr_u *)&g_1424ff580;
                    if (v2 == NULL) goto L_b18;
                }
                v3 = (struct s_140f63fa0_33 *)v1->f0x50_64;
                while (v3 != NULL) {
                    if (v3 == v2) goto L_b18;
                    v3 = (struct s_140f63fa0_33 *)v3->f0x80_64;
                }
            }
            v1 = NULL;
        L_b18:
            this->f0x1a0_64 = (uint64_t)v1;
            this->f0x130_64 = 0;
        }
    } else {
        v4 = (struct s_140f63fa0_32 *)sub_1408d9cb0(a3, this->f0x130_64);
        if (v4 != NULL) {
            v5 = *(ptr_u *)&g_1424ff580;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424ff580 = sub_1408c09b0(u"Engine");
                sub_1408c4400();
                v5 = *(ptr_u *)&g_1424ff580;
                if (v5 == NULL) goto L_b8;
            }
            v6 = (struct s_140f63fa0_33 *)v4->f0x50_64;
            while (v6 != NULL) {
                if (v6 == v5) goto L_b8;
                v6 = (struct s_140f63fa0_33 *)v6->f0x80_64;
            }
        }
        v4 = NULL;
    L_b8:
        this->f0x1a0_64 = (uint64_t)v4;
    }
    v7 = (struct s_140f63fa0_32 *)this->f0x1a0_64;
    if (v7 == NULL) {
        class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3); return;
    }
    if ((this->f0x100_8 & 1) != 0) {
        v8 = sub_140efc600(__noarg, v7, (void *)this + 312, this->f0x104_32);
        v9 = this->f0x108_32;
        this->f0x104_32 = v8;
        v10 = sub_140efc600(this, v7, (void *)this + 324, v9);
        v11 = this->f0x10c_32;
        this->f0x108_32 = v10;
        this->f0x10c_32 = (uint32_t)sub_140efc600(this, v7, (void *)this + 336, v11);
    }
    if ((this->f0x100_8 & 2) != 0) {
        v12 = sub_140efc600(__noarg, v7, (void *)this + 348, v_sitof32x4((uint128_t)this->f0x11c_32));
        v13 = v_sitof32x4((uint128_t)this->f0x120_32);
        this->f0x11c_32 = f32_to_i32_trunc(as_f32((uint32_t)v12));
        v14 = sub_140efc600(this, v7, (void *)this + 360, v13);
        v15 = v_sitof32x4((uint128_t)this->f0x124_32);
        this->f0x120_32 = f32_to_i32_trunc(as_f32((uint32_t)v14));
        this->f0x124_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_140efc600(this, v7, (void *)this + 372, v15)));
    }
    class_141cdaf18__vf83((struct class_141cdaf18 *)this, a2, a3); return;
}
