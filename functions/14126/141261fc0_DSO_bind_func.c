/* DSO_bind_func @ 0x141261fc0
 * name: DSO_bind_func (string, likely)
 * source (likely, from 3 reporter calls): crypto\dso\dso_lib.c:168-176
 * name from strings (likely, unique): "DSO_bind_func" in crypto\dso\dso_lib.c:168-176
 * 168 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141261fc5 __chkstk
 *   0x141261fe3 sub_1411f1920
 *   0x141261ffb sub_1411f1a40
 *   0x141262007 (indirect)
 *   0x14126200f sub_1411f1920
 *   0x141262027 sub_1411f1a40
 *   0x141262033 sub_1411f1920
 *   0x14126204b sub_1411f1a40
 *   0x14126205c sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f90cf0 "crypto\\dso\\dso_lib.c"
 *   0x141f90d38 "DSO_bind_func"
 * interface:
 *   signature: i64@rax DSO_bind_func(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141262070_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141261fc0 DSO_bind_func (168 bytes)
// likely: the result (heuristic)
uint64_t DSO_bind_func(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if (a1 == NULL || a2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_lib.c", 168, "DSO_bind_func");
        v1 = 0xc0102;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)a1 + 24);
        if (v2 != 0) {
            v3 = ((fn_t)v2)(a1, a2) /* likely */;
            if (v3 != 0) {
                return v3;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_lib.c", 176, "DSO_bind_func");
            v1 = 106;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dso\\dso_lib.c", 172, "DSO_bind_func");
            v1 = 108;
        }
    }
    sub_1411f1b40(37, v1, 0) /* likely */;
    return 0;
}
