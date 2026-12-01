/* sub_1413359c0 @ 0x1413359c0
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:859-889
 * 420 bytes, 23 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413359d6 __chkstk
 *   0x1413359e4 sub_14121df70
 *   0x1413359f9 sub_14121dc20
 *   0x141335a14 sub_1412a2e40
 *   0x141335a56 sub_1411e16d0
 *   0x141335a77 sub_1412054c0
 *   0x141335a83 sub_1412056b0
 *   0x141335a9d sub_141347890
 *   0x141335aab sub_141205320
 *   0x141335ac1 sub_141205400
 *   0x141335acf sub_141205150
 *   0x141335aec sub_141242f50
 *   0x141335b15 sub_141243100
 *   0x141335b2f sub_1411e1720
 * structure: 13 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 * interface:
 *   signature: i32@rax sub_1413359c0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec420_0; /* likely: accessed elsewhere (types.h) */

struct s_141242f50_16; /* likely: accessed elsewhere (types.h) */

// 0x1413359c0 sub_1413359c0 (420 bytes)
// likely: the result (heuristic)
int32_t sub_1413359c0(struct s_14121dc20_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1411ec420_0 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v6;
    struct s_141242f50_16 *v7;
    int32_t v9;
    uint8_t local_48[64];
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_1411ec420_0 *)sub_14121df70(a1);
    *(uint64_u *)a4 = 0;
    v2 = (uint32_t)sub_14121dc20(a1, 0xf000);
    if (v2 != 0) {
        if (v2 != 4096) {
            return 0;
        }
        if ((uint32_t)sub_1412a2e40(v1) != 0) {
            *(uint32_u *)a5 = 0xffffffff;
            return 1;
        }
        *(uint64_u *)shadow_3 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        for (;;) {
            if (v3 == 0) {
                v6 = sub_1412056b0(local_48);
            } else {
                if (v3 != 1) goto L_b11;
                v5 = sub_1411e16d0(v4);
                if (v5 == 0) break;
                v6 = sub_1412054c0(local_48, v5, *(uint64_u *)shadow_3);
            }
            if ((uint32_t)v6 == 0) break;
        L_b11:
            if ((uint32_t)sub_141347890(local_48, 0xffffffff, v1) == 0) break;
            if ((uint32_t)sub_141205320(local_48) == 0) break;
            if ((uint32_t)sub_141205400(local_48, shadow_3) == 0) break;
            sub_141205150(local_48);
            v4 = *(uint64_u *)shadow_3;
            if (v4 != 0) goto continue_141335ae1;
        L_141335aec:
            v7 = (struct s_141242f50_16 *)sub_141242f50();
            if (v7 == NULL) break;
            v8 = *(uint32_u *)shadow_3;
            *(uint32_u *)a5 = 16;
            sub_141243100(v7, v5, v8);
            *(ptr_u *)a4 = v7;
            return 1;
        continue_141335ae1:
            v9 = v3 + 1;
            if (v9 >= 2) goto L_141335aec;
            v3 = v9;
        }
        sub_1411e1720();
        return 0;
    }
    *(uint32_u *)a5 = 5;
    return 1;
}
