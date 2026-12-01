/* sub_1414fccf0 @ 0x1414fccf0
 * 289 bytes, 7 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fcd18 (indirect)
 *   0x1414fcd2a sub_14135f700
 *   0x1414fcd3d sub_141466650
 *   0x1414fcd4b class_14200f578::class_14200f578 (3)
 *   0x1414fcd55 class_14200f578::vf3
 *   0x1414fcd6c (indirect)
 *   0x1414fcd81 class_14200f3e8::class_14200f3e8
 *   0x1414fcd97 sub_1413741b0
 *   0x1414fcdae (indirect)
 *   0x1414fcdc4 strtoul (import)
 *   0x1414fcdeb (indirect)
 *   0x1414fcdf3 sub_141466650
 *   0x1414fce03 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142018e48 "random"
 * globals:
 *   0x1420088c8 g_1420088c8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414fccf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fccf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fccf0_0) == 24, "");

struct s_1414fccf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fccf0_32) == 28, "");

// 0x1414fccf0 sub_1414fccf0 (289 bytes)
// likely: the result (heuristic)
uint64_t sub_1414fccf0(struct s_1414fccf0_0 *a1)
{
    struct s_1414fccf0_32 *v1;
    uint64_t v2, v7;
    void *v3, *v4, *v6;
    uint32_t v5;
    uint64_t local_88;
    uint8_t local_78[24];
    uint64_t local_60;
    uint64_t local_50;

    v1 = (struct s_1414fccf0_32 *)VCALL(&a1->f0x10_64, 3)((void *)a1 + 16, 31) /* likely */;
    if (v1 == NULL) {
        v2 = sub_141466650();
    } else {
        sub_14135f700(v1);
        if (v1->f0x18_32 != 0) {
            sub_1413741b0(&local_88);
            VCALL(v1, 1)(v1, "random", &local_88) /* likely */;
            v2 = strtoul((local_88 & 0xfffffffffffffffc) + 12, 0, 10) /* likely */;
            v3 = (void *)(local_88 & 0xfffffffffffffffc);
            v4 = v3 + 8;
            v5 = *(uint32_u *)v4;
            *(uint32_u *)v4 = v5 - 1;
            if (v5 == 1) {
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, v3) /* likely */;
                v2 = (uint32_t)v2;
            }
        } else {
            v7 = sub_141466650();
            class_14200f578__ctor_3((struct class_14200f578 *)local_78, (uint32_t)v7);
            class_14200f578__vf3((struct class_14200f578 *)local_78);
            VCALL(v1, 2)(v1, "random", local_50) /* likely */;
            local_60 = (uint64_t)&g_1420088c8;
            class_14200f3e8__ctor((struct class_14200f3e8 *)local_78);
            v2 = (uint32_t)v7;
        }
    }
    return v2;
}
