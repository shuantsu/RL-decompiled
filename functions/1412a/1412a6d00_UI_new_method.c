/* UI_new_method @ 0x1412a6d00
 * name: UI_new_method (string, likely)
 * source (likely, from 5 reporter calls): crypto\ui\ui_lib.c:34-83
 * name from strings (likely, unique): "UI_new_method" in crypto\ui\ui_lib.c:34
 * 335 bytes, 11 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a6d07 __chkstk
 *   0x1412a6d1d sub_1411e1a00
 *   0x1412a6d2a sub_1411f1920
 *   0x1412a6d40 sub_1411f1a40
 *   0x1412a6d50 sub_1411f1b40
 *   0x1412a6d5d sub_1411ecba0
 *   0x1412a6d6b sub_1411f1920
 *   0x1412a6d83 sub_1411f1a40
 *   0x1412a6d94 sub_1411f1b40
 *   0x1412a6da9 sub_1411e1720
 *   0x1412a6dbb sub_1412f20c0
 *   0x1412a6dc5 sub_1412f2550
 *   0x1412a6dd9 sub_1411ed3d0
 *   0x1412a6df2 (indirect)
 *   0x1412a6e00 sub_1411ec580
 *   0x1412a6e11 sub_1411ecfc0
 *   0x1412a6e1a sub_1411ecb70
 *   0x1412a6e2f sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 *   0x141fba808 "UI_new_method"
 * interface:
 *   signature: i64@rax UI_new_method()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a6d00_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a6d00_16) == 56, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a6d00 UI_new_method (335 bytes)
// likely: the result (heuristic)
struct s_1412a6d00_16 *UI_new_method(void)
{
    struct s_1412a6d00_16 *v1;
    uint64_t v2, v3;
    void *v4;

    __chkstk();
    v1 = (struct s_1412a6d00_16 *)sub_1411e1a00(56);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ui\\ui_lib.c", (uint32_t)((uint64_t)v1 + 28), "UI_new_method");
        sub_1411f1b40((uint32_t)(uint64_t)&v1->f0x28_8, 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = sub_1411ecba0();
    v1->f0x30_64 = v2;
    if (v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ui\\ui_lib.c", 34, "UI_new_method");
        sub_1411f1b40(40, 0xc0100, 0) /* likely */;
        sub_1411e1720();
        return NULL;
    }
    v3 = sub_1412f20c0();
    if (v3 == 0) {
        v3 = sub_1412f2550();
    }
    v4 = (void *)v1 + 24;
    v1->f0x0_64 = v3;
    if ((uint32_t)sub_1411ed3d0(11, v1, v4) != 0) {
        return v1;
    }
    if ((v1->f0x28_8 & 2) != 0) {
        VCALL(v1, 7)(v1, v1->f0x10_64) /* likely */;
    }
    sub_1411ec580(v1->f0x8_64, sub_1412a72c0);
    sub_1411ecfc0(11, v1, v4);
    sub_1411ecb70(v1->f0x30_64);
    sub_1411e1720();
    return NULL;
}
