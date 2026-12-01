/* win32_merger @ 0x1412b9240
 * name: win32_merger (string, likely)
 * source (likely, from 10 reporter calls): crypto\dso\dso_win32.c:397-448
 * name from strings (likely, unique): "win32_merger" in crypto\dso\dso_win32.c:397-420
 * 639 bytes, 25 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b9255 __chkstk
 *   0x1412b9278 sub_1411f1920
 *   0x1412b9290 sub_1411f1a40
 *   0x1412b92a0 sub_1411f1b40
 *   0x1412b92bc sub_1411edbf0
 *   0x1412b92cd sub_1411f1920
 *   0x1412b92e5 sub_1411f1a40
 *   0x1412b92f5 sub_1411f1b40
 *   0x1412b9316 sub_1411edbf0
 *   0x1412b9327 sub_1411f1920
 *   0x1412b933f sub_1411f1a40
 *   0x1412b934f sub_1411f1b40
 *   0x1412b935e win32_splitter
 *   0x1412b936b sub_1411f1920
 *   0x1412b9383 sub_1411f1a40
 *   0x1412b9393 sub_1411f1b40
 *   0x1412b93ab win32_splitter
 *   0x1412b93b8 sub_1411f1920
 *   0x1412b93d0 sub_1411f1a40
 *   0x1412b93e0 sub_1411f1b40
 *   0x1412b93f5 sub_1411e1720
 *   0x1412b9475 win32_joiner
 *   0x1412b948d sub_1411e1720
 *   0x1412b94a2 sub_1411e1720
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc3008 "win32_merger"
 * interface:
 *   signature: i64@rax win32_merger(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b9240_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9240_32) == 76, "");

struct s_1412b9240_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9240_33) == 76, "");

struct s_1412b9960_16; /* likely: accessed elsewhere (types.h) */

// 0x1412b9240 win32_merger (639 bytes)
// likely: the result (heuristic)
uint64_t win32_merger(uint64_t a1, void *a2, void *a3)
{
    struct s_1412b9240_32 *v1;
    struct s_1412b9240_33 *v2;
    void *v3;
    uint8_t v4;
    struct s_1412b9960_16 *v5;

    __chkstk();
    if (a2 != NULL) {
        if (a3 != NULL) {
            v1 = (struct s_1412b9240_32 *)win32_splitter(a1, a2, 0);
            if (v1 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_win32.c", 415, "win32_merger");
                sub_1411f1b40((uint32_t)((uint64_t)v1 + 37), 0xc0100, 0) /* likely */;
                return 0;
            }
            v2 = (struct s_1412b9240_33 *)win32_splitter(a1, a3, 1);
            if (v2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_win32.c", 420, "win32_merger");
                sub_1411f1b40((uint32_t)((uint64_t)v2 + 37), 0xc0100, 0) /* likely */;
                sub_1411e1720();
                return 0;
            }
            if (v1->f0x0_64 == 0) {
                if (v1->f0x10_64 == 0) {
                    v1->f0x0_64 = v2->f0x0_64;
                    v1->f0x8_32 = v2->f0x8_32;
                    v1->f0x10_64 = v2->f0x10_64;
                    v1->f0x18_32 = v2->f0x18_32;
                }
            }
            v3 = (void *)v1->f0x30_64;
            if (v3 != NULL) {
                v4 = *(uint8_t *)v3;
                if (v4 != 92 && v4 != 47) {
                    v1->f0x20_64 = v2->f0x30_64;
                    v1->f0x28_32 = v2->f0x38_32;
                }
            } else {
                v1->f0x30_64 = v2->f0x30_64;
                v1->f0x38_32 = v2->f0x38_32;
            }
            if (v1->f0x40_64 == 0) {
                v1->f0x40_64 = v2->f0x40_64;
                v1->f0x48_32 = v2->f0x48_32;
            }
            v5 = (struct s_1412b9960_16 *)win32_joiner((uint8_t)a1, v1);
        } else {
            v5 = (struct s_1412b9960_16 *)sub_1411edbf0(a2, "crypto\\dso\\dso_win32.c", 401) /* likely */;
            if (v5 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dso\\dso_win32.c", 403, "win32_merger");
                sub_1411f1b40((uint32_t)((uint64_t)v5 + 37), 0xc0100, 0) /* likely */;
                return 0;
            }
        }
    } else {
        if (a3 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_win32.c", 397, "win32_merger");
            sub_1411f1b40((uint32_t)((uint64_t)a3 + 37), 0xc0102, 0) /* likely */;
            return 0;
        }
        v5 = (struct s_1412b9960_16 *)sub_1411edbf0(a3, "crypto\\dso\\dso_win32.c", 407) /* likely */;
        if (v5 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_win32.c", 409, "win32_merger");
            sub_1411f1b40((uint32_t)((uint64_t)v5 + 37), 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    sub_1411e1720();
    sub_1411e1720();
    return (uint64_t)v5;
}
