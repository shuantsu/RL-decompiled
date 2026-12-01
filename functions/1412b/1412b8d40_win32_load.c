/* win32_load @ 0x1412b8d40
 * name: win32_load (string, likely)
 * source (likely, from 7 reporter calls): crypto\dso\dso_win32.c:112-128
 * name from strings (likely, unique): "win32_load" in crypto\dso\dso_win32.c:119
 * 375 bytes, 14 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b8d55 __chkstk
 *   0x1412b8d66 DSO_convert_filename
 *   0x1412b8d73 sub_1411f1920
 *   0x1412b8d89 sub_1411f1a40
 *   0x1412b8d99 LoadLibraryA (import)
 *   0x1412b8da7 sub_1411f1920
 *   0x1412b8dbd sub_1411f1a40
 *   0x1412b8dd2 sub_1411f1b40
 *   0x1412b8ded sub_1411e16d0
 *   0x1412b8dfa sub_1411f1920
 *   0x1412b8e10 sub_1411f1a40
 *   0x1412b8e26 sub_1411ec620
 *   0x1412b8e2f sub_1411f1920
 *   0x1412b8e47 sub_1411f1a40
 *   0x1412b8e58 sub_1411f1b40
 *   0x1412b8e6d sub_1411e1720
 *   0x1412b8e82 sub_1411e1720
 *   0x1412b8e8f FreeLibrary (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2f80 "win32_load"
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc2fa8 "filename(%s)"
 * interface:
 *   signature: i32@rax win32_load(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141262070_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1412b8d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec620_0 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b8d40_0) == 72, "");

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b8d40 win32_load (375 bytes)
// likely: the result (heuristic)
int32_t win32_load(struct s_1412b8d40_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;

    __chkstk();
    v1 = DSO_convert_filename(a1, 0);
    if (v1 != 0) {
        v2 = LoadLibraryA(v1) /* likely */;
        if (v2 != 0) {
            v3 = (void *)sub_1411e16d0(8);
            if (v3 != NULL) {
                *(uint64_u *)v3 = v2;
                if ((uint32_t)sub_1411ec620(a1->f0x8_64, v3) != 0) {
                    a1->f0x40_64 = v1;
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_win32.c", 119, "win32_load");
                v4 = 105;
                sub_1411f1b40(37, v4, 0) /* likely */;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_win32.c", (uint32_t)((uint64_t)v3 + 114), "win32_load");
                v5 = 0xc0100;
                sub_1411f1b40(37, v5, 0) /* likely */;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_win32.c", (uint32_t)(v2 + 108), "win32_load");
            sub_1411f1b40((uint32_t)(v2 + 37), (uint32_t)(v2 + 103), "filename(%s)", v1) /* likely */;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 103, "win32_load");
        v6 = 111;
        v2 = 0;
        sub_1411f1b40(37, v6, 0) /* likely */;
    }
    sub_1411e1720();
    sub_1411e1720();
    if (v2 != 0) {
        FreeLibrary(v2) /* likely */;
    }
    return 0;
}
