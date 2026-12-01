/* sub_141257d70 @ 0x141257d70
 * source (likely, from 2 reporter calls): crypto\conf\conf_lib.c:312-315
 * contains code of (likely; no name: none is this function's alone): NCONF_get_string (crypto\conf\conf_lib.c:312-315, in 2 functions)
 * 247 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257d80 __chkstk
 *   0x141257d96 sub_141261b70
 *   0x141257da4 sub_1411f1920
 *   0x141257dbc sub_1411f1a40
 *   0x141257dcb sub_1411f1b40
 *   0x141257dee sub_1412a44c0
 *   0x141257dff (indirect)
 *   0x141257e12 sub_141261b70
 *   0x141257e1c sub_1411f1920
 *   0x141257e34 sub_1411f1a40
 *   0x141257e50 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d7a8 "crypto\\conf\\conf_lib.c"
 *   0x141f8d7f8 "NCONF_get_string"
 *   0x141f8d810 "group=%s name=%s"
 * globals:
 *   0x14251a758 g_14251a758 read|write 8
 * interface:
 *   signature: i64@rax sub_141257d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_141261b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141257d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141257d70_32) == 24, "");

// 0x141257d70 sub_141257d70 (247 bytes)
// likely: the result (heuristic)
uint64_t sub_141257d70(struct s_141261b70_0 *a1, void *a2, uint64_t a3)
{
    struct s_141257d70_32 *v1;
    uint64_t v2;
    uint8_t local_38[16];
    uint64_t local_28;

    __chkstk();
    if (a1 != NULL) {
        v1 = *(ptr_u *)&g_14251a758;
        if (v1 == NULL) {
            v1 = (struct s_141257d70_32 *)sub_1412a44c0();
            *(ptr_u *)&g_14251a758 = v1;
        }
        ((fn_t)v1->f0x10_64)(local_38) /* likely */;
        local_28 = (uint64_t)a1;
        v2 = sub_141261b70(local_38, a2, a3);
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\conf\\conf_lib.c", 315, "NCONF_get_string");
            sub_1411f1b40(14, 108, "group=%s name=%s", a2, a3) /* likely */;
            v2 = 0;
        }
    } else {
        v2 = sub_141261b70(a1, a2, a3);
        if (v2 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\conf\\conf_lib.c", 312, "NCONF_get_string");
            sub_1411f1b40(14, 106, 0) /* likely */;
            return 0;
        }
    }
    return v2;
}
