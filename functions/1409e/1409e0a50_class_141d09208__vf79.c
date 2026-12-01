/* class_141d09208::vf79 @ 0x1409e0a50
 * name: class_141d09208::vf79 (vtable); C name class_141d09208__vf79
 * 761 bytes, 46 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e0aca sub_1403cecd0
 *   0x1409e0ad6 sub_1403d4c90
 *   0x1409e0b78 sub_1402d7bd0
 *   0x1409e0ba0 sub_140324c10
 *   0x1409e0c64 (indirect)
 *   0x1409e0ca4 (indirect)
 *   0x1409e0ce4 (indirect)
 *   0x1409e0d25 sub_140324c10
 * tail calls:
 *   class_141ca7890::vf79
 * structure: 27 ifs, 0 switches, 8 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1424f21c0 g_1424f21c0 read|write 8
 * class: class_141d09208 (slot 79, overrides class_141ca7890::vf79; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 79 of 0x141d09208 vtable_141d09208 [code]
 *   slot 79 of 0x141d094e0 vtable_141d094e0 [code]
 * interface:
 *   signature: void class_141d09208__vf79(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d09208; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x100_64, f0x108_32, f0x110_64, f0x118_32, f0x11c_32, f0x180_64, f0x188_32, f0x18c_32 */

struct s_1409e0a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1409e0a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0a50_32) == 280, "");

struct s_1409e0a50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409e0a50_34 * */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[31];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64; /* struct s_1409e0a50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0a50_33) == 168, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1409e0a50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409e0a50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0a50_34) == 136, "");

// 0x1409e0a50 class_141d09208__vf79 (761 bytes)
// likely: that there is no result (heuristic)
void class_141d09208__vf79(struct class_141d09208 *this, uint128_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    int32_t v8, v13, v14, v17, v18, v19, v20, v23, v25, v26;
    uint64_t v9, v15, v21, v22, v24;
    struct s_1409e0a50_33 *v10;
    void *v11, *v16;
    struct s_1409e0a50_34 *v12;

    if (f32_unordered(as_f32((uint32_t)a2), -1.0f) || f32_lessgreater(as_f32((uint32_t)a2), -1.0f)) {
        if (this->f0x108_32 != 0) {
            v1 = 0;
            do {
                this->vt->vf81_Bytes(this, 0, *(uint64_u *)(this->f0x100_64 + ((int64_t)(int32_t)v1 << 3)), 1.0f, (uint32_t)a2, 0) /* likely */;
                v2 = v1 + 1;
                v1 = v2;
            } while (v1 < this->f0x108_32);
        }
        if (this->f0x118_32 != 0) {
            v3 = 0;
            do {
                this->vt->vf81_Bytes(this, 0, *(uint64_u *)(this->f0x110_64 + ((int64_t)(int32_t)v3 << 3)), 1.0f, (uint32_t)a2, 0) /* likely */;
                v4 = this->f0x118_32;
                v5 = v3 + 1;
                v3 = v5;
            } while (v3 < v4);
            if (v4 != 0) {
                v6 = 0;
                do {
                    this->vt->vf81_Bytes(this, 0, *(uint64_u *)(this->f0x110_64 + ((int64_t)(int32_t)v6 << 3)), 0.0, (uint32_t)a2, 0) /* likely */;
                    v7 = v6 + 1;
                    v6 = v7;
                } while (v6 < this->f0x118_32);
            }
        }
        v8 = this->f0x11c_32;
        this->f0x118_32 = 0;
        if (v8 <= -1) {
            this->f0x11c_32 = 0;
            v9 = this->f0x110_64;
            if (v9 != 0) {
                this->f0x110_64 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        }
    } else {
        if (this->f0x188_32 == 0) {
            v10 = *(ptr_u *)(this->f0x50_64 + 272);
            while (v10 != NULL) {
                if ((v10->f0x78_8 & 4) == 0) goto continue_b25;
                if (*(uint64_u *)&g_1424f21c0 == 0) {
                    *(uint64_u *)&g_1424f21c0 = sub_1403cecd0(u"Core");
                    sub_1403d4c90();
                }
                v11 = *(ptr_u *)&g_1424f21c0;
                if (v11 != NULL) {
                    v12 = (struct s_1409e0a50_34 *)v10->f0x50_64;
                    if (v12 == NULL) goto continue_b25;
                    while (v12 != v11) {
                        v12 = (struct s_1409e0a50_34 *)v12->f0x80_64;
                        if (v12 == NULL) goto continue_b25;
                    }
                }
                if ((int32_t)v10->f0x70_32 < 1) goto continue_b25;
                v13 = 0;
                do {
                    v14 = this->f0x188_32;
                    v15 = (int32_t)v10->f0x98_32 + ((int32_t)(v13 * v10->f0x74_32) + (uint64_t)this);
                    if (v14 >= 1) {
                        v16 = (void *)this->f0x180_64;
                        v17 = 0;
                        do {
                            if (*(uint64_u *)v16 == v15) goto continue_b24;
                            v18 = v17 + 1;
                            v16 = v16 + 8;
                            v17 = v18;
                        } while (v17 < v14);
                    }
                    v19 = this->f0x18c_32;
                    v20 = v14 + 1;
                    this->f0x188_32 = v20;
                    if (v20 > v19) {
                        v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 8);
                        this->f0x18c_32 = v21;
                        v22 = this->f0x180_64;
                        if (v22 != 0 || (int32_t)v21 >= 1) {
                            this->f0x180_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                        }
                    }
                    *(uint64_u *)(this->f0x180_64 + ((int64_t)v14 << 3)) = v15;
                continue_b24:
                    v23 = v13 + 1;
                    v13 = v23;
                } while (v13 < (int32_t)v10->f0x70_32);
            continue_b25:
                v10 = (struct s_1409e0a50_33 *)v10->f0xa0_64;
            }
        }
        if ((int32_t)this->f0x188_32 >= 1) {
            v24 = 0;
            v25 = 0;
            do {
                v24 = v24 + 8;
                v26 = v25 + 1;
                *(uint32_u *)*(uint64_u *)(v24 + this->f0x180_64 - 8) = 0;
                v25 = v26;
            } while (v25 < (int32_t)this->f0x188_32);
        }
    }
    class_141ca7890__vf79((struct class_141ca7890 *)this, a2); return;
}
