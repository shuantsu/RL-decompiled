/* class_1420153b0::class_1420153b0 (2) @ 0x141456ef0
 * name: class_1420153b0::class_1420153b0 (2) (vtable); C name class_1420153b0__ctor_2
 * 237 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141456f53 (indirect)
 *   0x141456f68 sub_14139e5d0
 *   0x141456f82 sub_1413fee60
 *   0x141456f8e sub_1413fee60
 *   0x141456f9a sub_1413fee60
 *   0x141456fa6 sub_1413fee60
 *   0x141456faf sub_1413fee60
 *   0x141456fbd sub_14135f700
 *   0x141456fcb sub_14135f700
 * tail calls:
 *   class_141dfa7f0::~class_141dfa7f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200e7d0 g_14200e7d0 stored
 *   0x1420153b0 g_1420153b0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420153b0 [likely: installs]
 * interface:
 *   signature: void class_1420153b0__ctor_2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420153b0; /* likely: a class, its layout is in types.h */

struct s_141456ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141456ef0_32) == 16, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141456ef0 class_1420153b0__ctor_2 (237 bytes)
// likely: that there is no result (heuristic)
void class_1420153b0__ctor_2(struct class_1420153b0 *this)
{
    void *v1, *v6;
    struct s_141456ef0_32 *v2;
    uint64_t v3, v4, v5;
    struct s_14135f700_0 *v7;
    struct s_14135f700_0 *v8;

    this->vt = (void *)&g_1420153b0;
    v1 = (void *)this + 1016;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = 0;
        v4 = v2->f0x8_64 + 1;
        do {
            v5 = *(uint64_u *)v1 + v3 + 16;
            if (*(uint64_u *)v5 != -2) {
                *(uint64_u *)v5 = 0xfffffffffffffffe;
            }
            v3 = v3 + 48;
            v4 = v4 - 1;
        } while (v4 != 0);
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, *(uint64_u *)v1) /* likely */;
        *(uint64_u *)v1 = 0;
    }
    sub_14139e5d0((void *)this + 304);
    *(ptr_u *)((void *)this + 296) = (void *)&g_14200e7d0;
    sub_1413fee60((void *)this + 256);
    sub_1413fee60((void *)this + 216);
    sub_1413fee60((void *)this + 176);
    sub_1413fee60((void *)this + 136);
    sub_1413fee60((void *)this + 96);
    v7 = *(ptr_u *)((void *)this + 56);
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    v8 = *(ptr_u *)((void *)this + 48);
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this); return;
}
