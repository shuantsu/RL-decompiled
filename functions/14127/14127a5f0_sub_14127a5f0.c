/* sub_14127a5f0 @ 0x14127a5f0
 * 183 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127a5f7 __chkstk
 *   0x14127a608 sub_1402790a0
 *   0x14127a619 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14127a62d sub_1412055e0
 *   0x14127a641 sub_1412ca020
 *   0x14127a654 sub_141205400
 *   0x14127a662 sub_141205320
 *   0x14127a67e sub_1411ef680
 *   0x14127a688 sub_141205150
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14127a5f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

// 0x14127a5f0 sub_14127a5f0 (183 bytes)
// likely: the result (heuristic)
int32_t sub_14127a5f0(struct s_1402790a0_0 *a1)
{
    struct s_14028ea40_0 *v1;
    struct s_141214400_0 *v2;
    int32_t v3;
    uint8_t local_48[64];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14028ea40_0 *)sub_1402790a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141214400_0 *)AK__WriteBytesMem__Bytes(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1412055e0(local_48, 0) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412ca020(local_48, v2, v2) != 0) {
        if ((uint32_t)sub_141205400(local_48, &shadow_0) != 0) {
            if ((uint32_t)sub_141205320(local_48) != 0) {
                v3 = shadow_0;
                return v3 > -1 ? v3 : 0;
            }
        }
    }
    sub_1411ef680(0);
    sub_141205150(local_48);
    return 0;
}
