/* class_141cbc148::vf99 @ 0x14085ff80
 * name: class_141cbc148::vf99 (vtable); C name class_141cbc148__vf99
 * 532 bytes, 27 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085ffd6 sub_140876610
 *   0x140860010 sub_1405b61e0
 *   0x14086001c sub_1405ba710
 *   0x140860069 sub_1405b6500
 *   0x140860075 sub_1405ba910
 *   0x1408600f7 sqrt (import)
 *   0x140860173 sub_140324820
 * structure: 15 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb2c10 u"Target"
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f7dd8 g_1424f7dd8 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141cbc148 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbc148 vtable_141cbc148 [code]
 * interface:
 *   signature: void class_141cbc148__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbc148; /* likely: a class, its layout is in types.h; fields used here: f0x160_32, f0x164_32, f0x164_64, f0x168_32, f0x16c_32 */

struct s_14085ff80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085ff80_33 * */
    uint8_t _pad_0x58[336];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[204];
    uint64_t f0x280_64; /* struct s_14085ff80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ff80_32) == 648, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085ff80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085ff80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ff80_33) == 136, "");

// 0x14085ff80 class_141cbc148__vf99 (532 bytes)
// likely: that there is no result (heuristic)
void class_141cbc148__vf99(struct class_141cbc148 *this)
{
    int32_t v1;
    void *v2, *v5, *v7;
    uint64_t v3;
    struct s_14085ff80_32 *v4, *v8, *v9, *v11;
    struct s_14085ff80_33 *v6, *v10;
    float v12, v13, v14, v15;
    uint128_t v16;
    double v17;
    uint64_t local_18;
    uint8_t local_10[8];

    this->f0x160_32 = 0;
    this->f0x164_64 = *(uint64_u *)&g_1423e7980;
    this->f0x16c_32 = *(uint32_u *)&g_1423e7988;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140876610(this, &local_18, u"Target");
    v1 = *(uint32_u *)local_10;
    if (v1 >= 1) {
        v2 = (void *)local_18;
        v3 = (uint32_t)v1;
        do {
            v4 = *(ptr_u *)*(uint64_u *)v2;
            if (v4 == NULL) goto continue_b23;
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
            }
            v5 = *(ptr_u *)&g_1424f7ea8;
            if (v5 != NULL) {
                v6 = (struct s_14085ff80_33 *)v4->f0x50_64;
                if (v6 == NULL) goto continue_b23;
                while (v6 != v5) {
                    v6 = (struct s_14085ff80_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b23;
                }
            }
            v7 = *(ptr_u *)&g_1424f7dd8;
            if (v7 == NULL) {
                *(uint64_u *)&g_1424f7dd8 = sub_1405b6500(u"Engine");
                sub_1405ba910();
                v7 = *(ptr_u *)&g_1424f7dd8;
            }
            if (v7 == NULL) {
                v8 = (struct s_14085ff80_32 *)v4->f0x280_64;
                v9 = v8 != NULL ? v8 : v4;
            } else {
                v10 = (struct s_14085ff80_33 *)v4->f0x50_64;
                if (v10 == NULL) {
                    v9 = v4;
                } else {
                    while (v10 != v7) {
                        v10 = (struct s_14085ff80_33 *)v10->f0x80_64;
                        if (v10 == NULL) {
                            v9 = v4;
                            goto L_b19;
                        }
                    }
                    v11 = (struct s_14085ff80_32 *)v4->f0x280_64;
                    v9 = v11 != NULL ? v11 : v4;
                }
            }
        L_b19:
            v12 = v9->f0x1b0_f32;
            v13 = v9->f0x1a8_f32;
            v14 = v9->f0x1ac_f32;
            v15 = v12 * v12;
            v16 = v_fconvert32to64x2((uint64_t)as_u32(v14 * v14 + v13 * v13 + v15));
            if (0.0 > as_f64((uint64_t)v16)) {
                v17 = as_f64((uint64_t)sqrt(v7, v4, v15) /* likely */);
            } else {
                v17 = as_f64((uint64_t)v_fsqrt64x2(v16));
            }
            this->f0x160_f32 = (float)v17 + this->f0x160_f32;
            this->f0x164_f32 = v9->f0x1a8_f32 + this->f0x164_f32;
            this->f0x168_f32 = this->f0x168_f32 + v9->f0x1ac_f32;
            this->f0x16c_f32 = v9->f0x1b0_f32 + this->f0x16c_f32;
        continue_b23:
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (local_18 != 0) {
        sub_140324820(local_18) /* likely */;
    }
    return;
}
