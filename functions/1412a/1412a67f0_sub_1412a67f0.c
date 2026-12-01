/* sub_1412a67f0 @ 0x1412a67f0
 * source (likely, from 2 reporter calls): crypto\ui\ui_lib.c:376-377
 * contains code of (likely; no name: none is this function's alone): UI_construct_prompt (crypto\ui\ui_lib.c:377)
 * 386 bytes, 18 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a67fd __chkstk
 *   0x1412a6830 (indirect)
 *   0x1412a68c6 sub_1411e16d0
 *   0x1412a68d3 sub_1411f1920
 *   0x1412a68eb sub_1411f1a40
 *   0x1412a68fb sub_1411f1b40
 *   0x1412a690f sub_1411ee140
 *   0x1412a691d sub_1411ee0c0
 *   0x1412a6932 sub_1411ee0c0
 *   0x1412a6940 sub_1411ee0c0
 *   0x1412a6950 sub_1411ee0c0
 *   0x1412a6960 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141fba7f0 "crypto\\ui\\ui_lib.c"
 *   0x141fba840 "UI_construct_prompt"
 * interface:
 *   signature: i64@rax sub_1412a67f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a66b0_0 (likely: the first parameter of 9 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412a67f0 sub_1412a67f0 (386 bytes)
// likely: the result (heuristic)
uint64_t sub_1412a67f0(void *a1, void *a2, void *a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v7, v8;
    bool v5;
    uint32_t v6;
    uint16_t local_38;
    uint32_t local_34;
    uint16_t local_30;
    uint8_t local_2e;
    uint32_t local_2c;
    uint16_t local_28;

    __chkstk();
    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            v2 = *(uint64_u *)(v1 + 64);
            if (v2 != 0) {
                v3 = (void *)((fn_t)v2)(a1, a2, a3) /* likely */;
                return (uint64_t)v3;
            }
        }
    }
    local_34 = 0x65746e45;
    local_30 = 8306;
    local_2e = 0;
    local_2c = 0x726f6620;
    local_28 = 32;
    local_38 = 58;
    if (a2 == NULL) {
        return 0;
    }
    v4 = 0xffffffffffffffff;
    do {
        v4 = v4 + 1;
    } while (*(uint8_t *)(a2 + v4) != 0);
    v5 = a3 == NULL;
    if (v5) {
        v6 = (uint32_t)v4 + 6;
    } else {
        v7 = 0xffffffffffffffff;
        do {
            v7 = v7 + 1;
        } while (*(uint8_t *)(a3 + v7) != 0);
        v6 = (uint32_t)v4 + 11 + (uint32_t)v7;
    }
    v8 = (int32_t)(v6 + 2);
    v3 = (void *)sub_1411e16d0(v8);
    if (v3 != NULL) {
        sub_1411ee140(v3, &local_34, v8);
        sub_1411ee0c0(v3, a2, v8);
        if (!v5) {
            sub_1411ee0c0(v3, &local_2c, v8);
            sub_1411ee0c0(v3, a3, v8);
        }
        sub_1411ee0c0(v3, &local_38, v8);
        return (uint64_t)v3;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ui\\ui_lib.c", 377, "UI_construct_prompt");
    sub_1411f1b40((uint32_t)((uint64_t)v3 + 40), 0xc0100, 0) /* likely */;
    return 0;
}
