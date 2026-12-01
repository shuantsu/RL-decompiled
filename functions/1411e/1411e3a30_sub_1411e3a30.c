/* sub_1411e3a30 @ 0x1411e3a30
 * source (likely, from 2 reporter calls): crypto\bio\bss_mem.c:221-228
 * contains code of (likely; no name: none is this function's alone): mem_write (crypto\bio\bss_mem.c:221-228, in 2 functions)
 * 284 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e3a43 __chkstk
 *   0x1411e3a64 sub_1411f1920
 *   0x1411e3a7c sub_1411f1a40
 *   0x1411e3a8a sub_1411f1b40
 *   0x1411e3a99 sub_1411e2540
 *   0x1411e3aae sub_1411f1920
 *   0x1411e3ac6 sub_1411f1a40
 *   0x1411e3ad7 sub_1411f1b40
 *   0x1411e3aed sub_1411e4310
 *   0x1411e3afc BUF_MEM_grow_clean
 *   0x1411e3b16 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ab8 "crypto\\bio\\bss_mem.c"
 *   0x141f64ad0 "mem_write"
 * interface:
 *   signature: i32@rax sub_1411e3a30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411e3a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64; /* struct s_1411e3a30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3a30_0) == 72, "");

struct s_1411e3a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411e3a30_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3a30_32) == 16, "");

struct s_1411e3a30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e3a30_33) == 16, "");

// 0x1411e3a30 sub_1411e3a30 (284 bytes)
// likely: the result (heuristic)
int32_t sub_1411e3a30(struct s_1411e3a30_0 *a1, uint64_t a2, int32_t a3)
{
    struct s_1411e3a30_32 *v1;
    int32_t v2;
    uint32_t v3;
    struct s_1411e3a30_33 *v4;
    void *v5;

    __chkstk();
    v1 = (struct s_1411e3a30_32 *)a1->f0x40_64;
    if ((a1->f0x30_32 & 0x200) == 0) {
        sub_1411e2540(a1, 15);
        if (a3 == 0) {
            return 0;
        }
        if (a2 != 0) {
            v2 = *(uint32_u *)v1->f0x8_64;
            sub_1411e4310(a1);
            if (BUF_MEM_grow_clean(v1->f0x0_64, (int64_t)(v2 + a3)) == 0) {
                v3 = 0xffffffff;
            } else {
                memcpy(v2 + *(uint64_u *)(v1->f0x0_64 + 8), a2, (int64_t)a3) /* likely */;
                v4 = (struct s_1411e3a30_33 *)v1->f0x0_64;
                v5 = (void *)v1->f0x8_64;
                *(uint128_u *)v5 = *(uint128_u *)v4;
                *(uint128_u *)(v5 + 16) = *(uint128_u *)((void *)v4 + 16);
                v3 = a3;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bio\\bss_mem.c", 228, "mem_write");
            sub_1411f1b40((uint32_t)(a2 + 32), 0xc0102, 0) /* likely */;
            v3 = 0xffffffff;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bss_mem.c", 221, "mem_write");
        sub_1411f1b40(32, 126, 0) /* likely */;
        v3 = 0xffffffff;
    }
    return v3;
}
