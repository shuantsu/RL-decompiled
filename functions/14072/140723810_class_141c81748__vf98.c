/* class_141c81748::vf98 @ 0x140723810
 * name: class_141c81748::vf98 (vtable); C name class_141c81748__vf98
 * 290 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072384c sub_1406b84c0
 *   0x14072385e sub_140610310
 *   0x14072387a sub_1407158f0
 *   0x140723899 sub_1407156b0
 *   0x1407238d6 (indirect)
 *   0x1407238fa sub_14071e540
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c81748 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c81748 vtable_141c81748 [code]
 * interface:
 *   signature: i32@rax class_141c81748__vf98(i64 a0@rcx)  [parameters likely, at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x224_32 */

struct s_140723810_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[63];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[63];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[63];
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[63];
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[60];
            uint32_t f0x50_32;
            uint8_t _pad1_0x54[60];
            uint32_t f0x90_32;
            uint8_t _pad1_0x94[60];
            uint32_t f0xd0_32;
            uint8_t _pad1_0xd4[60];
            uint32_t f0x110_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140723810_32) == 276, "");

struct s_140610310_0; /* likely: accessed elsewhere (types.h) */

// 0x140723810 class_141c81748__vf98 (290 bytes)
// likely: the result (heuristic)
int32_t class_141c81748__vf98(struct class_141c81748 *this)
{
    uint128_t xmm1; // = xmm1 at entry
    uint32_t v1, v2, v4;
    struct s_140723810_32 *v3;
    struct s_140610310_0 *v5;
    uint64_t v6, v7, v8, v9, v10;

    v1 = this->f0x224_32;
    v2 = v1 & 1;
    if (v2 == 0 || (*(uint8_t *)(this->f0xf0_64 + 208) & 1) == 0) {
        v3 = (struct s_140723810_32 *)this->f0xf0_64;
        if ((v3->f0x10_8 & 1) == 0) {
            if ((v3->f0x50_8 & 1) == 0) {
                if ((v3->f0x90_8 & 1) != 0) {
                    sub_14071e540(this);
                    goto L_b11;
                }
                if ((v3->f0x110_8 & 1) == 0) {
                    if (v2 != 0) goto L_b11;
                    return 1;
                }
                v4 = ((v1 ^ 0x80) & 0xfffffffd) | 1;
            } else {
                v4 = (v1 & 0xfffffffd) | 0x81;
            }
            this->f0x224_32 = v4;
        } else {
            sub_1407158f0(this, 0);
        }
    } else {
        v5 = (struct s_140610310_0 *)sub_1406b84c0();
        if (v5 != NULL) {
            sub_140610310(v5, 1);
        }
        this->f0x224_32 = this->f0x224_32 ^ 2;
    }
    sub_1407156b0(this);
L_b11:
    v6 = this->f0xf0_64 + 16;
    *(uint32_u *)v6 = *(uint32_u *)v6 & 0xfffffffe;
    v7 = this->f0xf0_64 + 80;
    *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffffffe;
    v8 = this->f0xf0_64 + 144;
    *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffffffe;
    v9 = this->f0xf0_64 + 208;
    *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffffffe;
    v10 = this->f0xf0_64 + 272;
    *(uint32_u *)v10 = *(uint32_u *)v10 & 0xfffffffe;
    this->vt->vf106(this, xmm1, 0) /* likely */;
    return 0;
}
