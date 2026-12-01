/* general_allocate_prompt @ 0x1412a7350
 * name: general_allocate_prompt (string, likely)
 * source (likely, from 3 reporter calls): crypto\ui\ui_lib.c
 * name from strings (likely, unique): "general_allocate_prompt" in crypto\ui\ui_lib.c
 * 246 bytes, 10 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7366 __chkstk
 *   0x1412a737e sub_1411f1920
 *   0x1412a7394 sub_1411f1a40
 *   0x1412a73a4 sub_1411f1b40
 *   0x1412a73c8 sub_1411f1920
 *   0x1412a73de sub_1411f1a40
 *   0x1412a73ec sub_1411f1b40
 *   0x1412a7407 sub_1411e1a00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 *   0x141fba818 "general_allocate_prompt"
 * interface:
 *   signature: i64@rax general_allocate_prompt(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a66b0_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1412a7350_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7350_32) == 68, "");

// 0x1412a7350 general_allocate_prompt (246 bytes)
// likely: the result (heuristic)
void *general_allocate_prompt(void *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1412a7350_32 *v3;

    v1 = a5;
    v2 = a6;
    __chkstk();
    if (a2 != 0) {
        if ((uint32_t)(a4 - 1) > 2 || v2 != 0) {
            v3 = (struct s_1412a7350_32 *)sub_1411e1a00(72);
            if (v3 != NULL) {
                v3->f0x8_64 = a2;
                v3->f0x10_32 = v1;
                v3->f0x40_32 = a3 != 0;
                v3->f0x0_32 = a4;
                v3->f0x18_64 = v2;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ui\\ui_lib.c", (uint32_t)(v2 + 108), "general_allocate_prompt");
            sub_1411f1b40((uint32_t)(v2 + 40), (uint32_t)(v2 + 105), 0) /* likely */;
            v3 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ui\\ui_lib.c", (uint32_t)(a2 + 105), "general_allocate_prompt");
        sub_1411f1b40((uint32_t)(a2 + 40), 0xc0102, 0) /* likely */;
        v3 = NULL;
    }
    return (void *)v3;
}
