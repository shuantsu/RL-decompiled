/* sub_140aa9cf0 @ 0x140aa9cf0
 * 361 bytes, 13 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa9d23 (indirect)
 *   0x140aa9d2e (indirect)
 *   0x140aa9d3e (indirect)
 *   0x140aa9d6e class_141b90da8::class_141b90da8 (78)
 *   0x140aa9d9f sub_140a16c30
 *   0x140aa9db0 sub_140a20210
 *   0x140aa9dcd (indirect)
 *   0x140aa9e14 sub_140a3d800
 *   0x140aa9e24 class_141b90da8::vf0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140aa9cf0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14042f2e0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140aa9cf0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[20];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[23];
    uint64_t f0x100_64;
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[14];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9cf0_2) == 296, "");

struct s_140a20210_1; /* likely: accessed elsewhere (types.h) */

struct s_140aa9cf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa9cf0_32) == 8, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

// 0x140aa9cf0 sub_140aa9cf0 (361 bytes)
// likely: the result (heuristic)
int32_t sub_140aa9cf0(struct s_140a20210_1 *a1, uint64_t a2, struct s_140aa9cf0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6;
    struct s_140aa9cf0_32 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5;
    struct s_1404a1fc0_2 *v7;
    int32_t v9;
    uint8_t local_78[96];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x120_64;
    v2 = (struct s_140aa9cf0_32 *)VCALL(v1, 0)(v1) /* likely */;
    VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 10)(v2) /* likely */ == 0) {
        v3 = 0;
    } else {
        class_141b90da8__ctor_78((struct class_141b90da8 *)local_78, a3->f0x118_64, v1, v2, 1, 0, 1);
        if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
            v4 = 0;
        } else {
            v4 = a3->f0x108_16;
        }
        sub_140a20210(local_78, a1, *(uint64_u *)sub_140a16c30(local_78, &shadow_2, v4)) /* likely */;
        v5 = shadow_2;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 230)(v6, v5) /* likely */;
        }
        if ((int32_t)a3->f0xd0_32 >= 1) {
            v7 = (struct s_1404a1fc0_2 *)a6;
            v8 = 0;
            do {
                sub_140a3d800(local_78, a1, v7, a3, v8, a4, &shadow_2) /* likely */;
                class_141b90da8__vf0((struct class_141b90da8 *)local_78, a3, v8);
                v9 = v8 + 1;
                v8 = v9;
            } while ((int32_t)v8 < (int32_t)a3->f0xd0_32);
        }
        v3 = 1;
    }
    return v3;
}
