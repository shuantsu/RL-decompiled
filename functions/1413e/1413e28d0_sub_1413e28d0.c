/* sub_1413e28d0 @ 0x1413e28d0
 * 762 bytes, 28 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e298c sub_1413e1dc0
 *   0x1413e29d3 sub_14143c9d0
 *   0x1413e2a06 sub_14143c420
 *   0x1413e2a2d sub_14143c480
 *   0x1413e2a72 (indirect)
 *   0x1413e2aa7 class_142008860::class_142008860
 *   0x1413e2ac7 (indirect)
 *   0x1413e2af0 class_142008808::class_142008808
 *   0x1413e2b06 sub_14135f700
 *   0x1413e2b17 sub_14143cdc0
 *   0x1413e2b46 (indirect)
 *   0x1413e2b56 class_1420118b0::class_1420118b0
 *   0x1413e2b65 sub_1413e16e0
 *   0x1413e2b72 sub_14135f700
 *   0x1413e2b83 sub_14143cdc0
 *   0x1413e2b96 class_141dfa7f0::~class_141dfa7f0
 *   0x1413e2ba9 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420118b0 g_1420118b0 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413e28d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011920; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc8_8, f0xcc_32 */

struct s_1413e28d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3536];
    uint64_t f0xdd0_64; /* struct s_1413e28d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e28d0_1) == 3544, "");

struct s_1413e1dc0_1; /* likely: accessed elsewhere (types.h) */

struct s_1413e1dc0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413e28d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14143c360_0 * */
    uint64_t f0x18_64; /* struct class_3691 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e28d0_32) == 32, "");

struct s_14143c360_0; /* likely: accessed elsewhere (types.h) */

struct s_14143c480_1; /* likely: accessed elsewhere (types.h) */

struct class_142008860; /* likely: a class, its layout is in types.h */

struct class_142008808; /* likely: a class, its layout is in types.h */

struct s_141366280_3; /* likely: accessed elsewhere (types.h) */

struct class_1420118b0; /* likely: a class, its layout is in types.h */

// 0x1413e28d0 sub_1413e28d0 (762 bytes)
// likely: the result (heuristic)
int8_t sub_1413e28d0(struct class_142011920 *a1, struct s_1413e28d0_1 *a2, struct s_1413e1dc0_1 *a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v4, v6, v7;
    void *v2, *v5, *v11, *v16;
    struct s_1413e1dc0_2 *v3;
    struct s_1413e28d0_32 *v8, *v9, *v19;
    uint8_t v10;
    struct class_142008808 *v12;
    struct class_142008808 *v13, *v15;
    struct class_142008860 *v14;
    struct class_1420118b0 *v17;
    struct class_1420118b0 *v18;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint8_t local_b8[80];

    v1 = a1->f0xcc_32;
    v2 = (void *)a2 + 3288;
    v3 = (struct s_1413e1dc0_2 *)a5;
    v4 = a6;
    v5 = (void *)a7;
    local_148 = (uint64_t)&g_141dfa7f0;
    local_148 = (uint64_t)&g_1420118b0;
    local_150 = (uint64_t)a3;
    local_158 = (uint64_t)v3;
    v6 = (v4 & 1) << 6;
    local_140 = 1;
    v7 = (uint32_t)sub_1413e1dc0(a1, a3, v3, v1, local_b8, &local_148, a4) | (((uint8_t)v4 & 2) == 0 ? v6 : v6 | 0x80);
    if (v5 != NULL) {
        *(uint32_u *)v5 = v7;
    }
    v8 = (struct s_1413e28d0_32 *)a1->f0xb8_64;
    v9 = (struct s_1413e28d0_32 *)a2->f0xdd0_64;
    if (v8 == NULL) {
        v9 = (struct s_1413e28d0_32 *)sub_14143c480(v9, local_150, v1, v7, local_b8, v2);
    } else {
        if ((uint8_t)sub_14143c9d0(v8, v1, v7, local_b8, v2) != 0) {
            v10 = 0;
            class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_148);
            return v10;
        }
        v9 = (struct s_1413e28d0_32 *)sub_14143c420(v9, *(uint64_u *)(a1->f0xb8_64 + 16), v1, v7, local_b8, v2);
    }
    if (v9 == NULL) {
        v10 = 0;
        class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_148);
        return v10;
    }
    if (v9->f0x18_64 == 0) {
        v11 = *(ptr_u *)&g_14251f348;
        if (a1->f0xc8_8 == 0) {
            local_164 = 68;
            v12 = (struct class_142008808 *)VCALL(v11, 14)(v11, a1, 240, &local_164) /* likely */;
            if (v12 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct class_142008808 *)class_142008808__ctor(v12, a2, v9->f0x10_64, local_158, a4, v1, v4);
            }
        } else {
            local_168 = 68;
            v14 = (struct class_142008860 *)VCALL(v11, 14)(v11, a1, 320, &local_168) /* likely */;
            if (v14 == NULL) {
                v13 = NULL;
            } else {
                v13 = (struct class_142008808 *)class_142008860__ctor(v14, a2, v9->f0x10_64, (void *)a2 + 3360, local_158, a4, v1, v4);
            }
        }
        v15 = (struct class_142008808 *)v9->f0x18_64;
        if (v15 != NULL) {
            sub_14135f700(v15);
        }
        v9->f0x18_64 = (uint64_t)v13;
        if (v13 == NULL) {
            sub_14143cdc0(v9);
            v10 = 0;
            class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_148);
            return v10;
        }
        if (((uint8_t)v7 & 0x10) != 0) {
            v16 = *(ptr_u *)&g_14251f348;
            local_160 = 2;
            v17 = (struct class_1420118b0 *)VCALL(v16, 14)(v16, a1, 144, &local_160) /* likely */;
            if (v17 == NULL) {
                v18 = NULL;
            } else {
                v18 = (struct class_1420118b0 *)class_1420118b0__ctor(v17, &local_148);
            }
            sub_1413e16e0(v9->f0x18_64, v18);
            if (v18 != NULL) {
                sub_14135f700(v18);
            }
        }
    }
    v19 = (struct s_1413e28d0_32 *)a1->f0xb8_64;
    if (v19 != NULL) {
        sub_14143cdc0(v19);
    }
    a1->f0xb8_64 = (uint64_t)v9;
    v10 = 1;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)&local_148);
    return v10;
}
