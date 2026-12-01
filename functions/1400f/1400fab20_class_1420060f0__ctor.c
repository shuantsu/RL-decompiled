/* class_1420060f0::class_1420060f0 @ 0x1400fab20
 * name: class_1420060f0::class_1420060f0 (vtable); C name class_1420060f0__ctor
 * 330 bytes, 9 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400fac70, unwind sub_1400fad50
 * calls:
 *   0x1400fab66 sub_140138e10
 *   0x1400fab71 class_142006df0::class_142006df0
 *   0x1400fac31 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420060f0 g_1420060f0 stored
 * constructor candidate of class_1420060f0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_1420060f0__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420060f0; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0x9c_32, f0xa0_32 */

// 0x1400fab20 class_1420060f0__ctor (330 bytes)
// likely: the result (heuristic)
struct class_1420060f0 *class_1420060f0__ctor(struct class_1420060f0 *this, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10;
    void *v5, *v6, *v11;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    v1 = a5;
    sub_140138e10(local_68, a2, a3, a4, v1, a6);
    class_142006df0__ctor((struct class_142006df0 *)this, local_68);
    v2 = local_60;
    v3 = local_58;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_50;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    this->vt = (void *)&g_1420060f0;
    this->f0x98_32 = a3;
    this->f0x9c_32 = a4;
    this->f0xa0_32 = v1;
    return this;
}
