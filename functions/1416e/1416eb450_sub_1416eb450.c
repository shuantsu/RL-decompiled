/* sub_1416eb450 @ 0x1416eb450
 * 160 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eb492 ordinal_21 (import)
 *   0x1416eb49c ordinal_111 (import)
 *   0x1416eb4af sub_1416fffd0
 *   0x1416eb4c1 sub_1416e9160
 *   0x1416eb4d2 sub_1416e9160
 *   0x1416eb4e2 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142061358 "Could not set TCP_NODELAY: %s\n"
 *   0x142061378 "TCP_NODELAY set\n"
 * interface:
 *   signature: void sub_1416eb450(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416eb450 sub_1416eb450 (160 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_1416eb450(void *a1, uint64_t a2)
{
    struct s_1416e9160_0 *v1;
    uint32_t local_a8;
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1;
    local_a8 = 1;
    if ((int32_t)((fn_t)*(uint64_u *)&g_141a4be90)(a2, 6, 1, &local_a8, 4) /* likely */ > -1) {
        sub_1416e9160(v1, "TCP_NODELAY set\n") /* likely */;
    } else {
        sub_1416e9160(v1, "Could not set TCP_NODELAY: %s\n", sub_1416fffd0((uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */, local_98, 128)) /* likely */;
    }
    return;
}
