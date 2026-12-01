/* sub_1411e1a80 @ 0x1411e1a80
 * source (likely, from 2 reporter calls): crypto\init.c:710-711
 * contains code of (likely; no name: none is this function's alone): OPENSSL_atexit (crypto\init.c:711)
 * 165 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e1a87 __chkstk
 *   0x1411e1aa6 GetModuleHandleExW (import)
 *   0x1411e1ac2 sub_1411e16d0
 *   0x1411e1acf sub_1411f1920
 *   0x1411e1ae7 sub_1411f1a40
 *   0x1411e1af8 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f648d8 "crypto\\init.c"
 *   0x141f64900 "OPENSSL_atexit"
 * globals:
 *   0x142519f18 g_142519f18 read|write 8
 * interface:
 *   signature: i32@rax sub_1411e1a80(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e1a80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e1a80_32) == 16, "");

// 0x1411e1a80 sub_1411e1a80 (165 bytes)
// likely: the result (heuristic)
int32_t sub_1411e1a80(uint64_t a1)
{
    struct s_1411e1a80_32 *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    if ((uint32_t)GetModuleHandleExW(5, a1, &shadow_0) /* likely */ != 0) {
        v1 = (struct s_1411e1a80_32 *)sub_1411e16d0(16);
        if (v1 != NULL) {
            v1->f0x0_64 = a1;
            v1->f0x8_64 = *(uint64_u *)&g_142519f18;
            *(ptr_u *)&g_142519f18 = v1;
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\init.c", 711, "OPENSSL_atexit");
        sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    }
    return 0;
}
