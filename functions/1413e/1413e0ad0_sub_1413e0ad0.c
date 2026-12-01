/* sub_1413e0ad0 @ 0x1413e0ad0
 * 333 bytes, 10 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e0b1e sub_1413e0c20
 *   0x1413e0b43 (indirect)
 *   0x1413e0b6a class_1420147b8::class_1420147b8
 *   0x1413e0bb7 (indirect)
 *   0x1413e0bce (indirect)
 *   0x1413e0bee (indirect)
 *   0x1413e0bff (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142011920 g_142011920 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413e0ad0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e0ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0ad0_0) == 56, "");

struct s_1413e0c20_2; /* likely: accessed elsewhere (types.h) */

struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_64, f0xc8_8, f0xcc_32 */

struct s_1413e0ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e0ad0_32) == 12, "");

// 0x1413e0ad0 sub_1413e0ad0 (333 bytes)
// likely: the result (heuristic)
void *sub_1413e0ad0(struct s_1413e0ad0_0 *a1, struct s_1413e0c20_2 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v4;
    void *v2, *v5, *v6, *v7, *v8;
    struct class_142011920 *v3;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a6;
    local_20 = 0;
    sub_1413e0c20(&local_18, a1, a2, a3, a4, &local_20, v1) /* likely */;
    v2 = *(ptr_u *)&g_14251f348;
    local_28 = 71;
    v3 = (struct class_142011920 *)VCALL(v2, 14)(v2, a1, 208, &local_28) /* likely */;
    if (v3 != NULL) {
        class_1420147b8__ctor((struct class_1420147b8 *)v3, a5, &local_18, a1->f0x30_64, a4);
        v3->vt = (void *)&g_142011920;
        v3->f0xb8_64 = 0;
        v3->f0xc0_64 = 0;
        v4 = *(uint32_u *)(local_18 + 8);
        v3->f0xcc_32 = a3;
        v3->f0xc8_8 = v4 == 2;
        v5 = (void *)local_20;
        if (v5 != NULL) {
            VCALL(v5, 1)(v5) /* likely */;
            v5 = (void *)local_20;
        }
        v6 = (void *)v3->f0xc0_64;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6) /* likely */;
            v5 = (void *)local_20;
        }
        v3->f0xc0_64 = (uint64_t)v5;
    }
    v7 = (void *)local_18;
    VCALL(v7, 2)(v7, local_10) /* likely */;
    v8 = (void *)local_20;
    if (v8 != NULL) {
        VCALL(v8, 2)(v8) /* likely */;
    }
    return (void *)v3;
}
