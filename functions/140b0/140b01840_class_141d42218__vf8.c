/* class_141d42218::vf8 @ 0x140b01840
 * name: class_141d42218::vf8 (vtable); C name class_141d42218__vf8
 * 194 bytes, 13 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b01849 class_141b842f8::vf8
 *   0x140b0185d (indirect)
 *   0x140b0189b sub_140479c90
 *   0x140b018a7 sub_14047b8e0
 * tail calls:
 *   sub_140afe370
 *   sub_140afe370
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f43c0 g_1424f43c0 read|write 8
 * class: class_141d42218 (slot 8, overrides class_141b842f8::vf8; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141d42218 vtable_141d42218 [code]
 *   slot 8 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 8 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x158_64, f0x260_64, f0x2d0_32 */

struct s_140b01840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140b01840_33 * */
    uint8_t _pad_0x58[280];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01840_32) == 376, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140b01840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140b01840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01840_33) == 136, "");

// 0x140b01840 class_141d42218__vf8 (194 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf8(struct class_141d42218 *this)
{
    void *v1, *v3;
    struct s_140b01840_32 *v2;
    struct s_140b01840_33 *v4;

    class_141b842f8__vf8((struct class_141b842f8 *)this);
    v1 = (void *)this->f0x260_64;
    if (v1 != NULL) {
        VCALL(v1, 41)(v1) /* likely */;
    }
    this->f0x2d0_32 = this->f0x2d0_32 | 0x40000;
    if (this->f0x3c_32 == -1) {
        sub_140afe370(this); return;
    }
    v2 = (struct s_140b01840_32 *)this->f0x158_64;
    if (v2 == NULL) {
        sub_140afe370(this); return;
    }
    v3 = *(ptr_u *)&g_1424f43c0;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f43c0 = sub_140479c90(u"Engine");
        sub_14047b8e0();
        v3 = *(ptr_u *)&g_1424f43c0;
        if (v3 == NULL) goto L_b10;
    }
    v4 = (struct s_140b01840_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        sub_140afe370(this); return;
    }
    while (v4 != v3) {
        v4 = (struct s_140b01840_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            sub_140afe370(this); return;
        }
    }
L_b10:
    v2->f0x170_32 = v2->f0x170_32 + 1;
    v2->f0x174_32 = v2->f0x174_32 + 1;
    sub_140afe370(this); return;
}
