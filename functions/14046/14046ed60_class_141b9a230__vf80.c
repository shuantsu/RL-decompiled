/* class_141b9a230::vf80 @ 0x14046ed60
 * name: class_141b9a230::vf80 (vtable); C name class_141b9a230__vf80
 * 138 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046ed6d class_141b842f8::vf80
 *   0x14046ed91 sub_1405b79a0
 *   0x14046ed9d sub_1405bb570
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7d70 g_1424f7d70 read|write 8
 * class: class_141b9a230 (slot 80, overrides class_141b842f8::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141b9a230 vtable_141b9a230 [code]
 * interface:
 *   signature: void class_141b9a230__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9a230; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x268_32 */

struct s_14046ed60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14046ed60_33 * */
    uint8_t _pad_0x58[936];
    uint32_t f0x400_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046ed60_32) == 1028, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14046ed60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14046ed60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14046ed60_33) == 136, "");

// 0x14046ed60 class_141b9a230__vf80 (138 bytes)
// likely: that there is no result (heuristic)
void class_141b9a230__vf80(struct class_141b9a230 *this)
{
    struct s_14046ed60_32 *v1;
    void *v2;
    struct s_14046ed60_33 *v3;

    class_141b842f8__vf80((struct class_141b842f8 *)this);
    v1 = (struct s_14046ed60_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424f7d70;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
        sub_1405bb570();
        v2 = *(ptr_u *)&g_1424f7d70;
        if (v2 == NULL) {
            this->f0x268_32 = v1->f0x400_32;
            return;
        }
    }
    v3 = (struct s_14046ed60_33 *)v1->f0x50_64;
    if (v3 != NULL) {
        do {
            if (v3 == v2) {
                this->f0x268_32 = v1->f0x400_32;
                return;
            }
            v3 = (struct s_14046ed60_33 *)v3->f0x80_64;
        } while (v3 != NULL);
        return;
    }
    return;
}
