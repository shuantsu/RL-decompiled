/* CTLOG_STORE_new_ex @ 0x141202640
 * name: CTLOG_STORE_new_ex (string, likely)
 * source (likely, from 6 reporter calls): crypto\ct\ct_log.c:114-143
 * name from strings (likely, unique): "CTLOG_STORE_new_ex" in crypto\ct\ct_log.c
 * 317 bytes, 9 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141202650 __chkstk
 *   0x14120266c sub_1411e1a00
 *   0x141202679 sub_1411f1920
 *   0x14120268f sub_1411f1a40
 *   0x14120269f sub_1411f1b40
 *   0x1412026ce sub_1411edbf0
 *   0x1412026e1 sub_1411ec470
 *   0x1412026f2 sub_1411f1920
 *   0x141202707 sub_1411f1a40
 *   0x141202718 sub_1411f1b40
 *   0x14120272e sub_1411e1720
 *   0x14120273e sub_1411ec580
 *   0x141202753 sub_1411e1720
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81cd0 "crypto\\ct\\ct_log.c"
 *   0x141f81ce8 "CTLOG_STORE_new_ex"
 * interface:
 *   signature: i64@rax CTLOG_STORE_new_ex(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141202640_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141202640_16) == 24, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x141202640 CTLOG_STORE_new_ex (317 bytes)
// likely: the result (heuristic)
struct s_141202640_16 *CTLOG_STORE_new_ex(void *a1, void *a2)
{
    struct s_141202640_16 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    __chkstk();
    v1 = (struct s_141202640_16 *)sub_1411e1a00(24);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ct\\ct_log.c", (uint32_t)((uint64_t)v1 + 108), "CTLOG_STORE_new_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 50), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x0_64 = (uint64_t)a1;
    if (a2 != NULL) {
        v2 = sub_1411edbf0(a2, "crypto\\ct\\ct_log.c", 114) /* likely */;
        v1->f0x8_64 = v2;
        if (v2 == 0) {
            v3 = v2 + 116;
            goto L_b7;
        }
    }
    v4 = sub_1411ec470();
    v1->f0x10_64 = v4;
    if (v4 != 0) {
        return v1;
    }
    v3 = v4 + 123;
L_b7:
    sub_1411f1920();
    sub_1411f1a40("crypto\\ct\\ct_log.c", v3, "CTLOG_STORE_new_ex");
    sub_1411f1b40(50, 0xc0100, 0) /* likely */;
    sub_1411e1720();
    sub_1411ec580(v1->f0x10_64, sub_141202780);
    sub_1411e1720();
    return NULL;
}
