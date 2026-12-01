/* win32_unload @ 0x1412b8ec0
 * name: win32_unload (string, likely)
 * source (likely, from 4 reporter calls): crypto\dso\dso_win32.c:138-157
 * name from strings (likely, unique): "win32_unload" in crypto\dso\dso_win32.c:138-149
 * 298 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b8ec7 __chkstk
 *   0x1412b8ed7 sub_1411f1920
 *   0x1412b8eef sub_1411f1a40
 *   0x1412b8eff sub_1411f1b40
 *   0x1412b8f10 sub_1411ec540
 *   0x1412b8f2e sub_1411ec550
 *   0x1412b8f3b sub_1411f1920
 *   0x1412b8f53 sub_1411f1a40
 *   0x1412b8f61 sub_1411f1b40
 *   0x1412b8f76 FreeLibrary (import)
 *   0x1412b8f80 sub_1411f1920
 *   0x1412b8f98 sub_1411f1a40
 *   0x1412b8fa7 sub_1411f1b40
 *   0x1412b8fb3 sub_1411ec620
 *   0x1412b8fd5 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc2fb8 "win32_unload"
 * interface:
 *   signature: i32@rax win32_unload(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b8ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec550_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8ec0_0) == 16, "");

struct s_1411ec550_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b8ec0 win32_unload (298 bytes)
// likely: the result (heuristic)
int32_t win32_unload(struct s_1412b8ec0_0 *a1)
{
    void *v1;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 138, "win32_unload");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 37), 0xc0102, 0) /* likely */;
        return 0;
    }
    if ((int32_t)sub_1411ec540(a1->f0x8_64) <= 0) {
        return 1;
    }
    v1 = (void *)sub_1411ec550(a1->f0x8_64);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 145, "win32_unload");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 37), (uint32_t)((uint64_t)v1 + 104), 0) /* likely */;
        return 0;
    }
    if ((uint32_t)FreeLibrary(*(uint64_u *)v1) /* likely */ != 0) {
        sub_1411e1720();
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\dso\\dso_win32.c", 149, "win32_unload");
    sub_1411f1b40(37, 107, 0) /* likely */;
    sub_1411ec620(a1->f0x8_64, v1);
    return 0;
}
