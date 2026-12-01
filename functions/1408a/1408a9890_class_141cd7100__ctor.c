/* class_141cd7100::class_141cd7100 @ 0x1408a9890
 * name: class_141cd7100::class_141cd7100 (vtable); C name class_141cd7100__ctor
 * 169 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a98ad class_141b72ed8::class_141b72ed8 (2)
 *   0x1408a98dc sub_1404b2620
 *   0x1408a98e8 sub_1404b51b0
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141cd7100 g_141cd7100 stored
 *   0x1424f5460 g_1424f5460 read|write 8
 * constructor candidate of class_141cd7100 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141cd7100__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd7100; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1408a9890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a9890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9890_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408a9890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a9890_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9890_32) == 136, "");

// 0x1408a9890 class_141cd7100__ctor (169 bytes)
// likely: the result (heuristic)
struct class_141cd7100 *class_141cd7100__ctor(struct class_141cd7100 *this, struct s_1408a9890_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1;
    void *v2;
    struct s_1408a9890_32 *v3;

    v1 = a9;
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141cd7100;
    *(uint128_u *)((void *)this + 120) = *(uint128_u *)a4;
    if (a2 != NULL) {
        v2 = *(ptr_u *)&g_1424f5460;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f5460 = sub_1404b2620(u"Engine");
            sub_1404b51b0();
            v2 = *(ptr_u *)&g_1424f5460;
            if (v2 == NULL) goto L_b7;
        }
        v3 = (struct s_1408a9890_32 *)a2->f0x50_64;
        if (v3 == NULL) {
            a2 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_1408a9890_32 *)v3->f0x80_64;
                if (v3 == NULL) {
                    a2 = NULL;
                    break;
                }
            }
        }
    }
L_b7:
    this->f0x90_64 = (uint64_t)a2;
    this->f0x98_32 = v1;
    return this;
}
