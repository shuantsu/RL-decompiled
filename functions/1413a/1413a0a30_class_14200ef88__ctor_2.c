/* class_14200ef88::class_14200ef88 (2) @ 0x1413a0a30
 * name: class_14200ef88::class_14200ef88 (2) (vtable); C name class_14200ef88__ctor_2
 * 556 bytes, 13 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a0a43 class_14200eaf0::class_14200eaf0 (2)
 *   0x1413a0a6b (indirect)
 *   0x1413a0a7d memset (import)
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200ef88 g_14200ef88 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200ef88 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200ef88__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ef88; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32 */

struct s_1413a0f40_3; /* likely: accessed elsewhere (types.h) */

struct s_1413a0a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a0a30_32) == 32, "");

// 0x1413a0a30 class_14200ef88__ctor_2 (556 bytes)
// likely: the result (heuristic)
struct class_14200ef88 *class_14200ef88__ctor_2(struct class_14200ef88 *this, void *a2, void *a3, struct s_1413a0f40_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1413a0a30_32 *v1;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v11, *v13, *v14, *v15;
    uint64_t v3, v6, v9, v12, v16;

    v1 = (struct s_1413a0a30_32 *)a6;
    class_14200eaf0__ctor_2((struct class_14200eaf0 *)this, a2, a3, a4, a5);
    this->f0x38_32 = 0;
    this->vt = (void *)&g_14200ef88;
    v2 = *(ptr_u *)&g_14251f348;
    v3 = VCALL(v2, 10)(v2, 4096, 0) /* likely */;
    this->f0x30_64 = v3;
    memset(v3, 0, 4096) /* likely */;
    if (v1->f0x0_64 != 0) {
        this->f0x38_32 = this->f0x38_32 | 1;
        v4 = (void *)this->f0x30_64;
        v5 = (void *)v1->f0x0_64;
        v6 = 8;
        do {
            *(uint128_u *)v4 = *(uint128_u *)v5;
            *(uint128_u *)(v4 + 16) = *(uint128_u *)(v5 + 16);
            *(uint128_u *)(v4 + 32) = *(uint128_u *)(v5 + 32);
            *(uint128_u *)(v4 + 48) = *(uint128_u *)(v5 + 48);
            *(uint128_u *)(v4 + 64) = *(uint128_u *)(v5 + 64);
            *(uint128_u *)(v4 + 80) = *(uint128_u *)(v5 + 80);
            *(uint128_u *)(v4 + 96) = *(uint128_u *)(v5 + 96);
            *(uint128_u *)(v4 + 112) = *(uint128_u *)(v5 + 112);
            v4 = v4 + 128;
            v5 = v5 + 128;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    if (v1->f0x8_64 != 0) {
        this->f0x38_32 = this->f0x38_32 | 2;
        v7 = (void *)(this->f0x30_64 + 1024);
        v8 = (void *)v1->f0x8_64;
        v9 = 8;
        do {
            *(uint128_u *)v7 = *(uint128_u *)v8;
            *(uint128_u *)(v7 + 16) = *(uint128_u *)(v8 + 16);
            *(uint128_u *)(v7 + 32) = *(uint128_u *)(v8 + 32);
            *(uint128_u *)(v7 + 48) = *(uint128_u *)(v8 + 48);
            *(uint128_u *)(v7 + 64) = *(uint128_u *)(v8 + 64);
            *(uint128_u *)(v7 + 80) = *(uint128_u *)(v8 + 80);
            *(uint128_u *)(v7 + 96) = *(uint128_u *)(v8 + 96);
            *(uint128_u *)(v7 + 112) = *(uint128_u *)(v8 + 112);
            v7 = v7 + 128;
            v8 = v8 + 128;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if (v1->f0x10_64 != 0) {
        this->f0x38_32 = this->f0x38_32 | 4;
        v10 = (void *)(this->f0x30_64 + 2048);
        v11 = (void *)v1->f0x10_64;
        v12 = 8;
        do {
            *(uint128_u *)v10 = *(uint128_u *)v11;
            *(uint128_u *)(v10 + 16) = *(uint128_u *)(v11 + 16);
            *(uint128_u *)(v10 + 32) = *(uint128_u *)(v11 + 32);
            *(uint128_u *)(v10 + 48) = *(uint128_u *)(v11 + 48);
            *(uint128_u *)(v10 + 64) = *(uint128_u *)(v11 + 64);
            *(uint128_u *)(v10 + 80) = *(uint128_u *)(v11 + 80);
            *(uint128_u *)(v10 + 96) = *(uint128_u *)(v11 + 96);
            *(uint128_u *)(v10 + 112) = *(uint128_u *)(v11 + 112);
            v10 = v10 + 128;
            v11 = v11 + 128;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (v1->f0x18_64 != 0) {
        v13 = (void *)this->f0x30_64;
        this->f0x38_32 = this->f0x38_32 | 8;
        v14 = v13 + 3072;
        v15 = (void *)v1->f0x18_64;
        v16 = 8;
        do {
            *(uint128_u *)v14 = *(uint128_u *)v15;
            *(uint128_u *)(v14 + 16) = *(uint128_u *)(v15 + 16);
            *(uint128_u *)(v14 + 32) = *(uint128_u *)(v15 + 32);
            *(uint128_u *)(v14 + 48) = *(uint128_u *)(v15 + 48);
            *(uint128_u *)(v14 + 64) = *(uint128_u *)(v15 + 64);
            *(uint128_u *)(v14 + 80) = *(uint128_u *)(v15 + 80);
            *(uint128_u *)(v14 + 96) = *(uint128_u *)(v15 + 96);
            *(uint128_u *)(v14 + 112) = *(uint128_u *)(v15 + 112);
            v14 = v14 + 128;
            v15 = v15 + 128;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    return this;
}
