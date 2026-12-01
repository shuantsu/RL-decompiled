/* win32_splitter @ 0x1412b9cb0
 * name: win32_splitter (string, likely)
 * source (likely, from 5 reporter calls): crypto\dso\dso_win32.c:212-238
 * name from strings (likely, unique): "win32_splitter" in crypto\dso\dso_win32.c:212-237
 * 536 bytes, 41 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b9cc0 __chkstk
 *   0x1412b9cd6 sub_1411f1920
 *   0x1412b9cee sub_1411f1a40
 *   0x1412b9cfc sub_1411f1b40
 *   0x1412b9d2a sub_1411e1a00
 *   0x1412b9d37 sub_1411f1920
 *   0x1412b9d4f sub_1411f1a40
 *   0x1412b9d5f sub_1411f1b40
 *   0x1412b9e05 sub_1411f1920
 *   0x1412b9e1d sub_1411f1a40
 *   0x1412b9e2c sub_1411f1b40
 *   0x1412b9e41 sub_1411e1720
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc2fe8 "win32_splitter"
 * interface:
 *   signature: i64@rax win32_splitter(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b9cb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9cb0_32) == 76, "");

// 0x1412b9cb0 win32_splitter (536 bytes)
// likely: the result (heuristic)
void *win32_splitter(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_1412b9cb0_32 *v1;
    uint8_t v2, v5;
    uint32_t v3, v7;
    uint64_t v4;
    void *v6, *v8;

    __chkstk();
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 212, "win32_splitter");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 37), (uint32_t)((uint64_t)a2 + 111), 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_1412b9cb0_32 *)sub_1411e1a00(80);
    if (v1 != NULL) {
        v2 = *(uint8_t *)a2;
        if ((v2 != 92 || *(uint8_t *)(a2 + 1) != v2) && (v2 != 47 || *(uint8_t *)(a2 + 1) != v2)) {
            v3 = 1;
            v4 = (uint64_t)a2;
        } else {
            a2 = a2 + 2;
            v1->f0x0_64 = (uint64_t)a2;
            v3 = 0;
            v4 = (uint64_t)a2;
        }
        for (;;) {
            v5 = *(uint8_t *)a2;
            if (v5 == 0) break;
            if (v5 != 47) {
                if (v5 == 58) {
                    if (v3 != 1) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\dso\\dso_win32.c", 237, "win32_splitter");
                        sub_1411f1b40(37, 115, 0) /* likely */;
                        sub_1411e1720();
                        return NULL;
                    }
                    v1->f0x10_64 = v4;
                    v6 = a2 + 1;
                    v1->f0x18_32 = (uint32_t)(uint64_t)a2 - (uint32_t)v4;
                    v1->f0x30_64 = (uint64_t)v6;
                    a2 = v6;
                    v3 = 2;
                    v4 = (uint64_t)a2;
                    continue;
                }
                if (v5 != 92) {
                    a2 = a2 + 1;
                    continue;
                }
            }
            if (v3 != 0) {
                a2 = a2 + 1;
                v7 = (uint32_t)(uint64_t)a2 - (uint32_t)v4;
                if (v3 != 1) {
                    v1->f0x38_32 = v1->f0x38_32 + v7;
                    v4 = (uint64_t)a2;
                } else {
                    v1->f0x30_64 = v4;
                    v1->f0x38_32 = v7;
                    v3 = 2;
                    v4 = (uint64_t)a2;
                }
            } else {
                v8 = a2 + 1;
                v1->f0x8_32 = (uint32_t)(uint64_t)a2 - (uint32_t)v4;
                v1->f0x30_64 = (uint64_t)v8;
                a2 = v8;
                v3 = 2;
                v4 = (uint64_t)a2;
            }
        }
        if (v3 != 0) {
            if ((int64_t)((uint64_t)a2 - v4) >= 1) {
                if (a3 == 0) {
                    v1->f0x40_64 = v4;
                    v1->f0x48_32 = (uint32_t)(uint64_t)a2 - (uint32_t)v4;
                } else if (v3 != 1) {
                    v1->f0x38_32 = v1->f0x38_32 - (uint32_t)v4 + (uint32_t)(uint64_t)a2;
                } else {
                    v1->f0x30_64 = v4;
                    v1->f0x38_32 = (uint32_t)(uint64_t)a2 - (uint32_t)v4;
                }
            }
        } else {
            v1->f0x8_32 = (uint32_t)(uint64_t)a2 - (uint32_t)v4;
        }
        if (v1->f0x8_32 == 0) {
            v1->f0x0_64 = 0;
        }
        if (v1->f0x18_32 == 0) {
            v1->f0x10_64 = 0;
        }
        if (v1->f0x38_32 == 0) {
            v1->f0x30_64 = 0;
        }
        if (v1->f0x48_32 == 0) {
            v1->f0x40_64 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 218, "win32_splitter");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 37), 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return (void *)v1;
}
