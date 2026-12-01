/* class_14200ef88::class_14200ef88 @ 0x1413a0970
 * name: class_14200ef88::class_14200ef88 (vtable); C name class_14200ef88__ctor
 * 177 bytes, 3 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a0980 class_14200eaf0::class_14200eaf0
 *   0x1413a09a7 (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ef88 g_14200ef88 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200ef88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200ef88__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ef88; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32 */

// 0x1413a0970 class_14200ef88__ctor (177 bytes)
// likely: the result (heuristic)
struct class_14200ef88 *class_14200ef88__ctor(struct class_14200ef88 *this, struct class_14200ef88 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;

    class_14200eaf0__ctor((struct class_14200eaf0 *)this, a2);
    this->vt = (void *)&g_14200ef88;
    this->f0x38_32 = a2->f0x38_32;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (void *)VCALL(v1, 10)(v1, 4096, 0) /* likely */;
    this->f0x30_64 = (uint64_t)v2;
    v3 = (void *)a2->f0x30_64;
    v4 = 32;
    do {
        *(uint128_u *)v2 = *(uint128_u *)v3;
        *(uint128_u *)(v2 + 16) = *(uint128_u *)(v3 + 16);
        *(uint128_u *)(v2 + 32) = *(uint128_u *)(v3 + 32);
        *(uint128_u *)(v2 + 48) = *(uint128_u *)(v3 + 48);
        *(uint128_u *)(v2 + 64) = *(uint128_u *)(v3 + 64);
        *(uint128_u *)(v2 + 80) = *(uint128_u *)(v3 + 80);
        *(uint128_u *)(v2 + 96) = *(uint128_u *)(v3 + 96);
        *(uint128_u *)(v2 + 112) = *(uint128_u *)(v3 + 112);
        v2 = v2 + 128;
        v3 = v3 + 128;
        v4 = v4 - 1;
    } while (v4 != 0);
    return this;
}
