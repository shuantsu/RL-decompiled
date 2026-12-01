/* sub_1413be420 @ 0x1413be420
 * 457 bytes, 23 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413be483 (indirect)
 *   0x1413be49c class_142012cc8::class_142012cc8
 *   0x1413be4be (indirect)
 *   0x1413be4cf class_142012fc0::class_142012fc0 (2)
 *   0x1413be4e6 sub_14137b5a0
 *   0x1413be513 sub_1413bcdd0
 *   0x1413be528 sub_1413f6750
 *   0x1413be53e sub_14137b5a0
 *   0x1413be546 sub_14135f700
 *   0x1413be555 sub_14137b5a0
 *   0x1413be57f EnterCriticalSection (import)
 *   0x1413be59d sub_1413bdeb0
 *   0x1413be5d9 LeaveCriticalSection (import)
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200fd70 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_1413be420(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd70; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x80_64, f0x88_64 */

struct s_1413be420_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be420_1) == 16, "");

struct class_142012cc8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32 */

struct class_142012fc0; /* likely: a class, its layout is in types.h */

struct s_1413be420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcdd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be420_32) == 72, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413be420 sub_1413be420 (457 bytes)
// likely: the result (heuristic)
int8_t sub_1413be420(struct class_14200fd70 *this, struct s_1413be420_1 *a2)
{
    void *v1, *v4, *v8, *v15, *v16;
    uint64_t v2, v5;
    uint32_t v3;
    struct class_142012cc8 *v6;
    struct class_142012cc8 *v7;
    struct class_142012fc0 *v9;
    struct class_142012fc0 *v10;
    struct class_142012fc0 *v11;
    struct s_1413be420_32 *v12;
    struct s_14137b5a0_0 *v13;
    struct class_142012fc0 *v14;
    uint32_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2->f0x8_64 != 0) {
        v1 = (void *)this + 48;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)&g_14251f348;
            local_38 = 0;
            local_30 = (uint64_t)v1;
            v5 = (v2 << 4) + a2->f0x0_64;
            v6 = (struct class_142012cc8 *)VCALL(v4, 10)(v4, 136, 0) /* likely */;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct class_142012cc8 *)class_142012cc8__ctor(v6, (*(uint64_u *)v5 & 0xfffffffffffffffc) + 12, 0);
            }
            v7->f0x1c_32 = v7->f0x1c_32 | 0x40;
            v8 = *(ptr_u *)&g_14251f348;
            v9 = (struct class_142012fc0 *)VCALL(v8, 10)(v8, 64, 0) /* likely */;
            if (v9 == NULL) {
                v10 = NULL;
            } else {
                v10 = (struct class_142012fc0 *)class_142012fc0__ctor_2(v9, v7, v1);
            }
            v11 = (struct class_142012fc0 *)local_38;
            if (v11 != NULL) {
                sub_14137b5a0(v11);
            }
            local_38 = (uint64_t)v10;
            shadow_0 = *(uint32_u *)(v5 + 8);
            v12 = (struct s_1413be420_32 *)this->f0x18_64;
            local_48 = 0;
            *(uint64_u *)local_40 = 0;
            if ((uint8_t)sub_1413bcdd0(v12->f0x40_64, &local_48, &shadow_0) != 0) {
                sub_1413f6750(v1, *(uint32_u *)local_40, &local_38);
            }
            if (local_48 == 0) {
                v13 = *(ptr_u *)local_40;
                if (v13 != NULL) {
                    sub_14137b5a0(v13);
                }
            }
            sub_14135f700(v7);
            v14 = (struct class_142012fc0 *)local_38;
            if (v14 != NULL) {
                sub_14137b5a0(v14);
            }
            v2 = v3 + 1;
            v3 = v2;
        } while (v2 < a2->f0x8_64);
    }
    v15 = (void *)this + 152;
    EnterCriticalSection(v15) /* likely */;
    sub_1413bdeb0((void *)this + 128, (void *)this + 128, this->f0x88_64 + 1);
    v16 = (void *)(this->f0x80_64 + ((this->f0x88_64 - 1) << 3));
    if (v16 != NULL) {
        *(uint64_u *)v16 = 0;
    }
    LeaveCriticalSection(v15, v16) /* likely */;
    return 1;
}
