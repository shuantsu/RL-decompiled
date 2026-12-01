/* class_141dfeea8::vf78 @ 0x140ce73a0
 * name: class_141dfeea8::vf78 (vtable); C name class_141dfeea8__vf78
 * 280 bytes, 18 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce73ca sub_14094d1d0
 *   0x140ce73e6 (indirect)
 *   0x140ce7409 sub_14087ed90
 *   0x140ce744d sub_140324c10
 *   0x140ce7478 memcpy (import)
 *   0x140ce7494 sub_140324820
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfba58 u"Argument"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141dfeea8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141dfeea8 vtable_141dfeea8 [code]
 * interface:
 *   signature: i32@rax class_141dfeea8__vf78(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce73a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce73a0_2) == 8, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce73a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce73a0_32) == 12, "");

struct s_140ce73a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce73a0_33) == 16, "");

// 0x140ce73a0 class_141dfeea8__vf78 (280 bytes)
// likely: the result (heuristic)
int32_t class_141dfeea8__vf78(uint64_t a1, uint64_t a2, struct s_140ce73a0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v7, v9, v11;
    uint32_t v2;
    struct s_140ce73a0_32 *v3;
    int32_t v4, v6, v8, v10;
    struct s_140ce73a0_33 *v5;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = *(uint64_u *)(a3->f0x0_64 + 840);
    if ((uint32_t)((fn_t)v1)(a3, sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 0, 0, 0, 0) /* likely */ == 0) {
        v2 = 0;
    } else {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        sub_140853d20(a3, &local_18, u"Argument");
        if (*(int32_u *)local_10 >= 1) {
            v3 = (struct s_140ce73a0_32 *)a5;
            v4 = 0;
            do {
                v5 = *(ptr_u *)local_18;
                if ((void *)v5 == v3) goto continue_b12;
                v6 = v3->f0x8_32;
                v5->f0xc_32 = v6;
                v5->f0x8_32 = v6;
                v7 = v5->f0x0_64;
                if (v7 != 0 || v6 >= 1) {
                    v7 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
                    v5->f0x0_64 = v7;
                }
                v8 = v5->f0x8_32;
                if (v8 == 0) goto continue_b12;
                if (v3->f0x8_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = v3->f0x0_64;
                }
                memcpy(v7, v9, (int64_t)v8 << 1) /* likely */;
            continue_b12:
                v10 = v4 + 1;
                v4 = v10;
            } while (v4 < *(int32_u *)local_10);
        }
        *(uint64_u *)local_10 = 0;
        v11 = local_18;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        v2 = 1;
    }
    return v2;
}
