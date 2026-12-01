/* sub_14098b340 @ 0x14098b340
 * 364 bytes, 5 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098b36d (indirect)
 *   0x14098b37b sub_140978fa0
 *   0x14098b38a (indirect)
 *   0x14098b398 sub_140979080
 *   0x14098b447 (indirect)
 *   0x14098b45f sub_140979080
 *   0x14098b470 (indirect)
 *   0x14098b484 sub_140979080
 *   0x14098b495 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14098b340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140979080_0; /* likely: accessed elsewhere (types.h) */

// 0x14098b340 sub_14098b340 (364 bytes)
// likely: that there is no result (heuristic)
void sub_14098b340(void *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint128_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a1 != NULL) {
        VCALL(a1, 43)(a1, local_58) /* likely */;
        sub_140978fa0(local_28, local_58);
        VCALL(a1, 58)(a1, local_48) /* likely */;
        sub_140979080(local_38, local_48);
        v1 = *(ptr_u *)a2;
        local_98 = 0;
        local_90 = 0;
        local_88 = 0;
        local_80 = 0;
        local_78 = u128(0x7f7fc99eff7fc99e, 0xff7fc99eff7fc99e);
        local_68 = 0x7f7fc99e;
        local_64 = 0x7f7fc99e;
        local_60 = 1;
        if ((uint32_t)VTCALL(v1, 0)(a2, local_28, 12, 1.0f, local_38, 12, 0x3f800000, &local_98, 12, 0x3f800000, &local_88, 12, 0x3f800000, 1, &local_78) /* likely */ != 0) {
            v2 = *(uint64_u *)(*(uint64_u *)a1 + 576);
            ((fn_t)v2)(a1, sub_140979080(local_18, &local_98), 0, 1) /* likely */;
            v3 = *(uint64_u *)(*(uint64_u *)a1 + 592);
            ((fn_t)v3)(a1, sub_140979080(local_18, &local_88), 0, 1) /* likely */;
        }
    }
    return;
}
