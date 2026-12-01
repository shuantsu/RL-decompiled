/* class_1420153b0::class_1420153b0 @ 0x141456db0
 * name: class_1420153b0::class_1420153b0 (vtable); C name class_1420153b0__ctor
 * 223 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141456e0a sub_14135f680
 *   0x141456e1b sub_14135f680
 *   0x141456e31 sub_14148b800
 *   0x141456e44 class_1420164d0::class_1420164d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420153b0 g_1420153b0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420153b0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420153b0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420153b0; /* likely: a class, its layout is in types.h */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141456db0 class_1420153b0__ctor (223 bytes)
// likely: the result (heuristic)
struct class_1420153b0 *class_1420153b0__ctor(struct class_1420153b0 *this, uint64_t a2, struct s_14135f680_0 *a3, struct s_14135f680_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    *(uint32_u *)((void *)this + 8) = 1;
    this->vt = (void *)&g_1420153b0;
    v4 = (void *)this + 16;
    *(uint64_u *)v4 = a2;
    v5 = (void *)this + 24;
    *(uint32_u *)v5 = 48;
    *(uint32_u *)((void *)this + 28) = 3;
    v6 = (void *)this + 32;
    *(uint32_u *)v6 = 1024;
    v7 = (void *)this + 36;
    *(uint32_u *)v7 = 1024;
    *(uint64_u *)((void *)this + 40) = v3;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    *(ptr_u *)((void *)this + 48) = a3;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v8 = (void *)this + 72;
    *(ptr_u *)((void *)this + 56) = a4;
    *(uint64_u *)((void *)this + 64) = v2;
    sub_14148b800(v8);
    class_1420164d0__ctor((struct class_1420164d0 *)((uint64_t)this + 296), *(uint64_u *)&g_14251f348);
    *(uint64_u *)((void *)this + 1016) = 0;
    *(uint8_t *)((void *)this + 1024) = v1;
    v9 = *(ptr_u *)v4;
    if (v9 != NULL) {
        *(uint128_u *)v5 = *(uint128_u *)(v9 + 24);
    }
    *(uint32_u *)v8 = *(uint32_u *)v6;
    *(uint32_u *)((void *)this + 76) = *(uint32_u *)v7;
    return this;
}
