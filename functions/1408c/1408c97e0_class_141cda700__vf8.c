/* class_141cda700::vf8 @ 0x1408c97e0
 * name: class_141cda700::vf8 (vtable); C name class_141cda700__vf8
 * 745 bytes, 29 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c9889 sub_14063d4d0
 *   0x1408c9895 sub_14063f7c0
 *   0x1408c98c0 sub_1403b9410
 *   0x1408c98e0 sub_14063d4d0
 *   0x1408c98ec sub_14063f7c0
 *   0x1408c99a8 (indirect)
 * tail calls:
 *   sub_1403b2430
 * structure: 15 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424fb4b8 g_1424fb4b8 read|write 8
 * class: class_141cda700 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141cda700 vtable_141cda700 [code]
 * interface:
 *   signature: void class_141cda700__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cda700; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x6c_32, f0x6c_64, f0x70_32, f0x74_32, f0x78_32, f0x78_64, f0x7c_32, f0x80_32, f0x84_32, f0x84_64, f0x88_32, f0x8c_32, f0x90_32, f0x90_64, f0x94_32, … (21 in all) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408c97e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408c97e0_33 * */
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c97e0_32) == 192, "");

struct s_1408c97e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408c97e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c97e0_33) == 136, "");

// 0x1408c97e0 class_141cda700__vf8 (745 bytes)
// likely: that there is no result (heuristic)
void class_141cda700__vf8(struct class_141cda700 *this)
{
    float v1, v2, v3, v4, v5, v6, v7;
    struct s_1403b9410_0 *v8;
    uint64_t v9;
    struct s_1408c97e0_32 *v10;
    void *v11, *v14;
    struct s_1408c97e0_33 *v12;
    uint32_t v13;

    v1 = this->f0x6c_f32;
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        v2 = this->f0x70_f32;
        if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
            v3 = this->f0x74_f32;
            if (!f32_unordered(v3, 0.0f) && !f32_lessgreater(v3, 0.0f)) {
                v4 = this->f0x84_f32;
                if (!f32_unordered(v4, 0.0f) && !f32_lessgreater(v4, 0.0f)) {
                    v5 = this->f0x88_f32;
                    if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
                        v6 = this->f0x8c_f32;
                        if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
                            v7 = this->f0x9c_f32;
                            if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
                                sub_1403b2430(this); return;
                            }
                        }
                    }
                }
            }
        }
    }
    if (this->f0xb8_64 != 0) {
        sub_1403b2430(this); return;
    }
    v8 = *(ptr_u *)&g_1424fb4b8;
    v9 = *(uint64_u *)&g_1423b8e68;
    if (v8 == NULL) {
        *(uint64_u *)&g_1424fb4b8 = sub_14063d4d0(u"Engine");
        sub_14063f7c0();
        v8 = *(ptr_u *)&g_1424fb4b8;
    }
    v10 = (struct s_1408c97e0_32 *)sub_1403b9410(v8, this, 0, 0, 0, v9, 0, 0);
    if (v10 == NULL) {
        this->f0xb8_64 = 0;
    } else {
        v11 = *(ptr_u *)&g_1424fb4b8;
        if (v11 == NULL) {
            *(uint64_u *)&g_1424fb4b8 = sub_14063d4d0(u"Engine");
            sub_14063f7c0();
            v11 = *(ptr_u *)&g_1424fb4b8;
            if (v11 == NULL) goto L_1408c99c5;
        }
        v12 = (struct s_1408c97e0_33 *)v10->f0x50_64;
        if (v12 == NULL) {
            this->f0xb8_64 = 0;
            goto L_1408c992c;
        }
        while (v12 != v11) {
            v12 = (struct s_1408c97e0_33 *)v12->f0x80_64;
            if (v12 == NULL) {
                this->f0xb8_64 = 0;
                goto L_1408c992c;
            }
        }
    L_1408c99c5:
        v13 = this->f0x68_32;
        this->f0xb8_64 = (uint64_t)v10;
        v10->f0x64_32 = v13;
        *(uint32_u *)(this->f0xb8_64 + 112) = this->f0x6c_32;
        *(uint32_u *)(this->f0xb8_64 + 116) = this->f0x78_32;
        *(uint32_u *)(this->f0xb8_64 + 124) = this->f0x70_32;
        *(uint32_u *)(this->f0xb8_64 + 128) = this->f0x7c_32;
        *(uint32_u *)(this->f0xb8_64 + 136) = this->f0x74_32;
        *(uint32_u *)(this->f0xb8_64 + 140) = this->f0x80_32;
        *(uint32_u *)(this->f0xb8_64 + 148) = this->f0x84_32;
        *(uint32_u *)(this->f0xb8_64 + 152) = this->f0x90_32;
        *(uint32_u *)(this->f0xb8_64 + 160) = this->f0x88_32;
        *(uint32_u *)(this->f0xb8_64 + 164) = this->f0x94_32;
        *(uint32_u *)(this->f0xb8_64 + 172) = this->f0x8c_32;
        *(uint32_u *)(this->f0xb8_64 + 176) = this->f0x98_32;
        *(uint32_u *)(this->f0xb8_64 + 184) = this->f0x9c_32;
        *(uint32_u *)(this->f0xb8_64 + 188) = this->f0xa0_32;
    }
L_1408c992c:
    this->f0x6c_64 = *(uint64_u *)&g_1423e7980;
    this->f0x74_32 = *(uint32_u *)&g_1423e7988;
    this->f0x78_64 = *(uint64_u *)&g_1423e7980;
    this->f0x80_32 = *(uint32_u *)&g_1423e7988;
    this->f0x84_64 = *(uint64_u *)&g_1423e7980;
    this->f0x8c_32 = *(uint32_u *)&g_1423e7988;
    this->f0x90_64 = *(uint64_u *)&g_1423e7980;
    this->f0x98_32 = *(uint32_u *)&g_1423e7988;
    v14 = (void *)(uint64_t)this->vt;
    this->f0x9c_64 = 0;
    ((struct class_141cda700_vtbl *)v14)->vf58(this, 1, 0) /* likely */;
    sub_1403b2430(this); return;
}
