/* sub_141753f70 @ 0x141753f70
 * 231 bytes, 4 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141753f9a class_142072798::class_142072798
 *   0x141753fac sub_141760ff0
 *   0x141753fd3 sub_1417632b0
 *   0x141753fe1 sub_141761ea0
 *   0x141753ffb (indirect)
 *   0x14175400c sub_141761f90
 *   0x14175401b memcpy (import)
 *   0x14175402b sub_1417611c0
 *   0x141754035 class_142072798::class_142072798 (3)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_141753f70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141753f70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1417632b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753f70_1) == 24, "");

struct s_141753f70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753f70_0) == 16, "");

struct s_1417632b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141753f70 sub_141753f70 (231 bytes)
// likely: the result (heuristic)
int8_t sub_141753f70(struct s_141753f70_0 *a1, struct s_141753f70_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_1417632b0_1 *v1;
    uint8_t v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6, v7;
    uint8_t local_b8[48];
    uint8_t local_88[128];

    v1 = (struct s_1417632b0_1 *)a2->f0x10_64;
    class_142072798__ctor((struct class_142072798 *)local_88);
    sub_141760ff0(local_b8, 4096, 0);
    if ((uint8_t)sub_1417632b0(local_88, v1, a3, 0, local_b8, 0, a4) == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_141761ea0(local_b8);
        a1->f0x0_32 = v3;
        v4 = *(ptr_u *)&g_1425578d0;
        v5 = VCALL(v4, 2)(v4, v3, 283) /* likely */;
        v6 = a1->f0x0_32;
        a1->f0x8_64 = v5;
        v7 = sub_141761f90(local_b8, 0);
        memcpy(a1->f0x8_64, v7, v6) /* likely */;
        v2 = 1;
    }
    sub_1417611c0(local_b8);
    class_142072798__ctor_3((struct class_142072798 *)local_88, __noarg, __noarg, __noarg) /* likely */;
    return v2;
}
