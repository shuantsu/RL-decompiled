/* sub_1411e41b0 @ 0x1411e41b0
 * source (likely, from 1 reporter call): crypto\bio\bss_mem.c
 * contains code of (likely; no name: none is this function's alone): BIO_new_mem_buf (crypto\bio\bss_mem.c)
 * 222 bytes, 12 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e41b7 __chkstk
 *   0x1411e41c7 sub_1411f1920
 *   0x1411e41dd sub_1411f1a40
 *   0x1411e41ed sub_1411f1b40
 *   0x1411e4233 BIO_new_ex
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64aa8 "BIO_new_mem_buf"
 *   0x141f64ab8 "crypto\\bio\\bss_mem.c"
 * globals:
 *   0x141f649c0 g_141f649c0 arg
 * interface:
 *   signature: i64@rax sub_1411e41b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e41b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1411e41b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e41b0_16) == 72, "");

struct s_1411e41b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e41b0_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e41b0_32) == 16, "");

struct s_1411e41b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e41b0_33) == 24, "");

// 0x1411e41b0 sub_1411e41b0 (222 bytes)
// likely: the result (heuristic)
struct s_1411e41b0_16 *sub_1411e41b0(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v8;
    struct s_1411e41b0_16 *v4;
    struct s_1411e41b0_32 *v5;
    struct s_1411e41b0_33 *v6, *v7;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_mem.c", (uint32_t)((uint64_t)a1 + 90), "BIO_new_mem_buf");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 32), 0xc0102, 0) /* likely */;
        return NULL;
    }
    if (a2 > -1) {
        v1 = a2;
    } else {
        v2 = 0;
        v3 = a1;
        while (*(uint8_t *)v3 != 0) {
            if (v2 > 0x7fffffff) break;
            v3 = v3 + 1;
            v2 = v2 + 1;
        }
        v1 = v2 & 0x7fffffff;
    }
    v4 = (struct s_1411e41b0_16 *)BIO_new_ex(&g_141f649c0);
    if (v4 != NULL) {
        v5 = (struct s_1411e41b0_32 *)v4->f0x40_64;
        v6 = (struct s_1411e41b0_33 *)v5->f0x0_64;
        v6->f0x0_64 = v1;
        v6->f0x10_64 = v1;
        v6->f0x8_64 = (uint64_t)a1;
        v7 = (struct s_1411e41b0_33 *)v5->f0x0_64;
        v8 = (void *)v5->f0x8_64;
        *(uint128_u *)v8 = *(uint128_u *)v7;
        *(uint128_u *)(v8 + 16) = *(uint128_u *)&v7->f0x10_64;
        v4->f0x30_32 = v4->f0x30_32 | 0x200;
        v4->f0x38_32 = 0;
        return v4;
    }
    return v4;
}
