/* UI_get_result_length @ 0x1412a6b70
 * name: UI_get_result_length (string, likely)
 * source (likely, from 2 reporter calls): crypto\ui\ui_lib.c:447-451
 * name from strings (likely, unique): "UI_get_result_length" in crypto\ui\ui_lib.c:447-451
 * 175 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a6b7b __chkstk
 *   0x1412a6b8c sub_1411f1920
 *   0x1412a6ba4 sub_1411f1a40
 *   0x1412a6bb5 sub_1411f1b40
 *   0x1412a6bce sub_1411ec540
 *   0x1412a6bd7 sub_1411f1920
 *   0x1412a6bef sub_1411f1a40
 *   0x1412a6c03 sub_1411ec790
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 *   0x141fba858 "UI_get_result_length"
 * interface:
 *   signature: i32@rax UI_get_result_length(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a66b0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412a6b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a6b70_0) == 16, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a6b70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a6b70_32) == 36, "");

// 0x1412a6b70 UI_get_result_length (175 bytes)
// likely: the result (heuristic)
int32_t UI_get_result_length(struct s_1412a6b70_0 *a1, int32_t a2)
{
    struct s_1412a6b70_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    if (a2 > -1) {
        if (a2 < (int32_t)sub_1411ec540(a1->f0x8_64)) {
            v1 = (struct s_1412a6b70_32 *)sub_1411ec790(a1->f0x8_64, (uint32_t)a2);
            if (v1->f0x0_32 - 1 > 1) {
                return 0xffffffff;
            }
            return v1->f0x20_32;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ui\\ui_lib.c", 451, "UI_get_result_length");
        v2 = 102;
        v3 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ui\\ui_lib.c", 447, "UI_get_result_length");
        v2 = 103;
        v3 = 0;
    }
    sub_1411f1b40(40, v2, v3) /* likely */;
    return 0xffffffff;
}
