/* sub_1411ae1c0 @ 0x1411ae1c0
 * source (likely, from 4 reporter calls): ssl\t1_lib.c:2260-2272
 * contains code of (likely; no name: none is this function's alone): tls1_save_u16 (ssl\t1_lib.c:2261)
 * 304 bytes, 15 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae1d6 __chkstk
 *   0x1411ae216 sub_1411e16d0
 *   0x1411ae223 sub_1411f1920
 *   0x1411ae23b sub_1411f1a40
 *   0x1411ae24b sub_1411f1b40
 *   0x1411ae2c4 sub_1411e1720
 *   0x1411ae2d4 sub_1411e1720
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a228 "tls1_save_u16"
 * interface:
 *   signature: i32@rax sub_1411ae1c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ae1c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae1c0_0) == 16, "");

// 0x1411ae1c0 sub_1411ae1c0 (304 bytes)
// likely: the result (heuristic)
int32_t sub_1411ae1c0(struct s_1411ae1c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    uint8_t v7, v8;

    __chkstk();
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return 0;
    }
    if (((uint8_t)v1 & 1) != 0) {
        return 0;
    }
    v2 = v1 >> 1;
    v3 = sub_1411e16d0(v1 & 0xfffffffffffffffe);
    if (v3 != 0) {
        if (v2 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            do {
                v5 = a1->f0x8_64;
                if (v5 < 2) break;
                v6 = (void *)a1->f0x0_64;
                v7 = *(uint8_t *)v6;
                v8 = *(uint8_t *)(v6 + 1);
                a1->f0x0_64 = (uint64_t)v6 + 2;
                a1->f0x8_64 = v5 - 2;
                *(uint16_u *)(v3 + (v4 << 1)) = ((uint16_t)v7 << 8) | v8;
                v4 = v4 + 1;
            } while (v4 < v2);
        }
        if (v4 == v2) {
            sub_1411e1720();
            *(uint64_u *)a2 = v3;
            *(uint64_u *)a3 = v2;
            return 1;
        }
        sub_1411e1720();
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\t1_lib.c", 2261, "tls1_save_u16");
        sub_1411f1b40((uint32_t)(v3 + 20), 0xc0100, 0) /* likely */;
    }
    return 0;
}
