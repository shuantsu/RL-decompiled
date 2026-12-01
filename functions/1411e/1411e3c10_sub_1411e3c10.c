/* sub_1411e3c10 @ 0x1411e3c10
 * source (likely, from 1 reporter call): crypto\bio\bss_mem.c:221
 * contains code of (likely; no name: none is this function's alone): mem_write (crypto\bio\bss_mem.c:221, in 2 functions)
 * 265 bytes, 14 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3c23 __chkstk
 *   0x1411e3c69 sub_1411f1920
 *   0x1411e3c81 sub_1411f1a40
 *   0x1411e3c90 sub_1411f1b40
 *   0x1411e3c9c sub_1411e2540
 *   0x1411e3cb8 sub_1411e4310
 *   0x1411e3cc7 BUF_MEM_grow_clean
 *   0x1411e3ce1 memcpy (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ab8 "crypto\\bio\\bss_mem.c"
 *   0x141f64ad0 "mem_write"
 * interface:
 *   signature: i32@rax sub_1411e3c10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411e3c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_1411e3c10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3c10_0) == 72, "");

struct s_1411e3c10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e3c10_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3c10_32) == 16, "");

struct s_1411e3c10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3c10_33) == 16, "");

// 0x1411e3c10 sub_1411e3c10 (265 bytes)
// likely: the result (heuristic)
int32_t sub_1411e3c10(struct s_1411e3c10_0 *a1, void *a2)
{
    uint32_t v1, v4, v6;
    void *v2, *v8;
    struct s_1411e3c10_32 *v3;
    int32_t v5;
    struct s_1411e3c10_33 *v7;

    __chkstk();
    v1 = 0;
    v2 = a2;
    while (*(uint8_t *)v2 != 0) {
        if (v1 > 0x7fffffff) break;
        v2 = v2 + 1;
        v1 = v1 + 1;
    }
    v3 = (struct s_1411e3c10_32 *)a1->f0x40_64;
    v4 = v1 & 0x7fffffff;
    if ((a1->f0x30_32 & 0x200) == 0) {
        sub_1411e2540(a1, 15);
        if (v4 == 0) {
            return 0;
        }
        v5 = *(uint32_u *)v3->f0x8_64;
        sub_1411e4310(a1);
        if (BUF_MEM_grow_clean(v3->f0x0_64, (int64_t)(int32_t)(v5 + v4)) == 0) {
            v6 = 0xffffffff;
        } else {
            memcpy(v5 + *(uint64_u *)(v3->f0x0_64 + 8), a2, v4) /* likely */;
            v7 = (struct s_1411e3c10_33 *)v3->f0x0_64;
            v8 = (void *)v3->f0x8_64;
            *(uint128_u *)v8 = *(uint128_u *)v7;
            *(uint128_u *)(v8 + 16) = *(uint128_u *)((void *)v7 + 16);
            v6 = v4;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_mem.c", 221, "mem_write");
        sub_1411f1b40(32, 126, 0) /* likely */;
        v6 = 0xffffffff;
    }
    return v6;
}
