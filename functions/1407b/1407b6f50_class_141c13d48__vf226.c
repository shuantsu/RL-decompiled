/* class_141c13d48::vf226 @ 0x1407b6f50
 * name: class_141c13d48::vf226 (vtable); C name class_141c13d48__vf226
 * 442 bytes, 27 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b6fbf sub_1405aa6b0
 *   0x1407b6fe3 sub_1405b79a0
 *   0x1407b6fef sub_1405bb570
 *   0x1407b7059 sub_1405aa6b0
 *   0x1407b7071 sub_1405aa6b0
 *   0x1407b70f3 sub_140324c10
 * structure: 16 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * class: class_141c13d48 (slot 226, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 226 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 226 of 0x141c19050 vtable_141c19050 [code]
 *   slot 226 of 0x141c19850 vtable_141c19850 [code]
 *   slot 226 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf226(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_32, f0x398_64, f0x3a0_64, f0x3c0_64, f0x3c8_32, f0x3cc_32, f0x410_32 */

struct s_1407b6f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407b6f50_33 * */
    uint8_t _pad_0x58[832];
    uint64_t f0x398_64; /* struct s_1407b6f50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6f50_32) == 928, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407b6f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407b6f50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6f50_33) == 136, "");

struct s_1407b6f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6f50_34) == 188, "");

struct s_1407b6f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[32];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b6f50_35) == 192, "");

// 0x1407b6f50 class_141c13d48__vf226 (442 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf226(struct class_141c13d48 *this)
{
    uint64_t v1, v11;
    int32_t v2, v7, v10;
    struct s_1407b6f50_32 *v3;
    void *v4;
    struct s_1407b6f50_33 *v5;
    struct s_1407b6f50_34 *v6;
    int64_t v8;
    struct s_1407b6f50_35 *v9;

    if ((this->f0x410_32 & 0x1001) != 4096) {
        return;
    }
    if ((int32_t)this->f0x2b8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (struct s_1407b6f50_32 *)sub_1405aa6b0(*(uint64_u *)(this->f0x2b0_64 + v1) + 128);
            if (v3 == NULL) goto continue_b19;
            v4 = *(ptr_u *)&g_1424f7d70;
            if (v4 == NULL) {
                *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
                sub_1405bb570();
                v4 = *(ptr_u *)&g_1424f7d70;
                if (v4 == NULL) goto L_b11;
            }
            v5 = (struct s_1407b6f50_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b19;
            while (v5 != v4) {
                v5 = (struct s_1407b6f50_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b19;
            }
        L_b11:
            v6 = (struct s_1407b6f50_34 *)v3->f0x398_64;
            if (v6 == NULL) goto continue_b19;
            v7 = v6->f0xb8_32 - 1;
            if (v7 < 0) goto continue_b19;
            v8 = v7;
            do {
                v9 = *(ptr_u *)(*(uint64_u *)(v3->f0x398_64 + 176) + (v8 << 3));
                if (sub_1405aa6b0((void *)v9 + 144) == (uint64_t)this) {
                    v9->f0x90_64 = 0;
                }
                if (sub_1405aa6b0((void *)v9 + 184) == (uint64_t)this) {
                    v9->f0xb8_64 = 0;
                }
                v8 = v8 - 1;
            } while (v8 > -1);
        continue_b19:
            v10 = v2 + 1;
            v1 = v1 + 8;
            v2 = v10;
        } while (v2 < (int32_t)this->f0x2b8_32);
    }
    this->f0x398_64 = 0;
    this->f0x3a0_64 = 0;
    this->f0x3c8_32 = 0;
    if (this->f0x3cc_32 != 0) {
        this->f0x3cc_32 = 0;
        v11 = this->f0x3c0_64;
        if (v11 != 0) {
            this->f0x3c0_64 = sub_140324c10(v11, 0, 8) /* likely */;
        }
    }
    return;
}
