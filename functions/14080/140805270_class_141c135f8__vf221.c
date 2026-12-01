/* class_141c135f8::vf221 @ 0x140805270
 * name: class_141c135f8::vf221 (vtable); C name class_141c135f8__vf221
 * 483 bytes, 24 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408052bf sub_1405b7360
 *   0x1408052cb sub_1405bb1b0
 *   0x140805320 sub_1405b8c60
 *   0x14080532c sub_1405bc290
 *   0x1408053ee sub_140816600
 *   0x140805408 sub_140804400
 *   0x140805430 sub_14083c1c0
 * structure: 15 ifs, 0 switches, 3 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c58 g_1424f7c58 read|write 8
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c135f8 (slot 221, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 221 of 0x141c135f8 vtable_141c135f8 [code]
 *   slot 221 of 0x141c16648 vtable_141c16648 [code]
 *   slot 221 of 0x141c16d48 vtable_141c16d48 [code]
 *   slot 221 of 0x141c17450 vtable_141c17450 [code]
 *   slot 221 of 0x141c17b50 vtable_141c17b50 [code]
 *   slot 221 of 0x141c18250 vtable_141c18250 [code]
 *   slot 221 of 0x141c18950 vtable_141c18950 [code]
 *   slot 221 of 0x141c1a050 vtable_141c1a050 [code]
 *   slot 221 of 0x141c50da8 vtable_141c50da8 [code]
 *   slot 221 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141c135f8__vf221(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c135f8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x90_32, f0x94_32, f0x98_32, f0x298_64, f0x2a0_64, f0x2a8_8, f0x2b0_64, f0x2b8_32, f0x340_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140805270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140805270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805270_32) == 136, "");

struct s_140805270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805270_33) == 608, "");

struct s_140805270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140805270_34) == 448, "");

struct s_14083c1c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140805270 class_141c135f8__vf221 (483 bytes)
// likely: that there is no result (heuristic)
void class_141c135f8__vf221(struct class_141c135f8 *this)
{
    void *v1, *v4, *v8;
    struct s_140805270_32 *v2, *v5;
    struct class_141c135f8 *v3;
    struct s_140805270_33 *v6;
    float v7, v9, v10, v11, v12, v13;
    uint64_t v14;
    int32_t v15, v17;
    struct s_14083c1c0_0 *v16;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint8_t local_10;

    if (this->f0x340_64 != 0 && this->f0x298_64 == 0) {
        this->f0x2a0_64 = (uint64_t)this;
        this->f0x2a8_8 = 0;
        v1 = *(ptr_u *)&g_1424f7cb0;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
            sub_1405bb1b0();
            v1 = *(ptr_u *)&g_1424f7cb0;
            if (v1 == NULL) {
                this->f0x2a8_8 = this->f0x2a8_8 | 1;
                goto L_b17;
            }
        }
        v2 = (struct s_140805270_32 *)this->f0x50_64;
        while (v2 != NULL) {
            if (v2 == v1) {
                this->f0x2a8_8 = this->f0x2a8_8 | 1;
                goto L_b17;
            }
            v2 = (struct s_140805270_32 *)v2->f0x80_64;
        }
        v3 = (struct class_141c135f8 *)this->f0x2a0_64;
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_1424f7c58;
            if (v4 == NULL) {
                *(uint64_u *)&g_1424f7c58 = sub_1405b8c60(u"Engine");
                sub_1405bc290();
                v4 = *(ptr_u *)&g_1424f7c58;
                if (v4 == NULL) {
                    this->f0x2a8_8 = this->f0x2a8_8 | 2;
                    goto L_b17;
                }
            }
            v5 = (struct s_140805270_32 *)v3->f0x50_64;
            if (v5 != NULL) {
                while (v5 != v4) {
                    v5 = (struct s_140805270_32 *)v5->f0x80_64;
                    if (v5 == NULL) goto L_b17;
                }
                this->f0x2a8_8 = this->f0x2a8_8 | 2;
            }
        }
    L_b17:
        v6 = (struct s_140805270_33 *)this->f0x340_64;
        v7 = this->f0x90_f32;
        v8 = (void *)this + 624;
        v9 = this->f0x94_f32;
        v10 = this->f0x98_f32;
        v11 = v6->f0x25c_f32;
        local_10 = 1;
        local_28 = as_u32(v7 - v11);
        v12 = v10 - v6->f0x258_f32;
        v13 = v10 + v6->f0x258_f32;
        local_24 = as_u32(v9 - v11);
        local_1c = as_u32(v7 + v11);
        local_18 = as_u32(v9 + v11);
        local_20 = as_u32(v12);
        local_14 = as_u32(v13);
        sub_140816600(v8, &local_28);
        sub_140804400(*(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 440), v8);
    }
    if ((int32_t)this->f0x2b8_32 < 1) {
        return;
    }
    v14 = 0;
    v15 = 0;
    do {
        v16 = *(ptr_u *)(v14 + this->f0x2b0_64);
        if (v16 != NULL) {
            sub_14083c1c0(v16);
        }
        v17 = v15 + 1;
        v14 = v14 + 8;
        v15 = v17;
    } while (v15 < (int32_t)this->f0x2b8_32);
    return;
}
