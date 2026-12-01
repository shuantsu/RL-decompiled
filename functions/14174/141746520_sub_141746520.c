/* sub_141746520 @ 0x141746520
 * 207 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174654d sub_141747070
 *   0x14174656f (indirect)
 *   0x14174657d class_142071540::class_142071540
 *   0x141746592 sub_1417482b0
 *   0x14174659e class_142071490::class_142071490
 *   0x1417465b1 (indirect)
 *   0x1417465ba sub_141748540
 *   0x1417465c2 class_142071490::class_142071490
 *   0x1417465d5 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071118 g_142071118 stored
 *   0x1425574a8 g_1425574a8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i8@rax sub_141746520(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417468d0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141747070_0; /* likely: accessed elsewhere (types.h) */

struct class_142071118; /* likely: a class, its layout is in types.h */

// 0x141746520 sub_141746520 (207 bytes)
// likely: the result (heuristic)
int8_t sub_141746520(struct s_141747070_0 *a1, void *a2)
{
    struct class_142071118 *rax; // = rax at entry
    void *v1, *v2, *v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (*(uint64_u *)&g_1425574a8 == 0) {
        return 0;
    }
    rax = (struct class_142071118 *)sub_141747070(a1);
    if ((uint8_t)(uint64_t)rax == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1425578d0;
    rax = (struct class_142071118 *)VCALL(v1, 2)(v1, 376, 49) /* likely */;
    if (rax != NULL) {
        class_142071540__ctor((struct class_142071540 *)rax);
        rax->vt = (void *)&g_142071118;
        if ((uint8_t)sub_1417482b0(rax, a1) != 0) {
            sub_141748540(rax, a2, __noarg, __noarg) /* likely */;
            class_142071490__ctor((struct class_142071490 *)rax);
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, rax) /* likely */;
            return 1;
        }
        class_142071490__ctor((struct class_142071490 *)rax);
        v3 = *(ptr_u *)&g_1425578d0;
        VCALL(v3, 5)(v3, rax, /*out rax*/ &rax) /* likely */;
    }
    return 0;
}
