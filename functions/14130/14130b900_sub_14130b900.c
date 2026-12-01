/* sub_14130b900 @ 0x14130b900
 * source (likely, from 1 reporter call): providers\implementations\macs\kmac_prov.c:476
 * contains code of (likely; no name: none is this function's alone): right_encode (providers\implementations\macs\kmac_prov.c:476)
 * 282 bytes, 20 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130b90e __chkstk
 *   0x14130b923 sub_14028edf0
 *   0x14130b980 sub_1411f1920
 *   0x14130b998 sub_1411f1a40
 *   0x14130b9a9 sub_1411f1b40
 *   0x14130b9e0 sub_1411f7dd0
 *   0x14130b9f3 EVP_DigestFinalXOF
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 *   0x141fe9c48 "right_encode"
 * interface:
 *   signature: i32@rax sub_14130b900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130b900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411f79c0_0 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b900_0) == 68, "");

struct s_1411f79c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130b900 sub_14130b900 (282 bytes)
// likely: the result (heuristic)
int32_t sub_14130b900(struct s_14130b900_0 *a1, uint64_t a2, void *a3)
{
    struct s_1411f79c0_0 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;
    int32_t v7;
    int64_t v8;
    uint8_t local_38[32];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411f79c0_0 *)a1->f0x8_64;
    v2 = sub_14028edf0();
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    if (a1->f0x40_32 == 0) {
        v3 = a1->f0x28_64 << 3;
    } else {
        v3 = 0;
    }
    if (v3 == 0) {
        v4 = 1;
    } else {
        v5 = v3;
        v4 = 0;
        for (;;) {
            if ((uint32_t)v4 > 7) break;
            v4 = (uint32_t)v4 + 1;
            if (v5 > 255) {
                v5 = v5 >> 8;
            } else {
                break;
            }
        }
        if ((uint32_t)v4 == 0) {
            v4 = 1;
        } else if ((uint32_t)v4 >= 4) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 476, "right_encode");
            sub_1411f1b40(57, 202, 0) /* likely */;
            v6 = 0;
            *(uint64_u *)a3 = a1->f0x28_64;
            return v6;
        }
    }
    v7 = v4 - 1;
    if (v7 >= 0) {
        v8 = v7;
        do {
            *(uint8_t *)(local_38 + v8 + 64) = v3;
            v8 = v8 - 1;
            v3 = v3 >> 8;
        } while (v8 > -1);
    }
    *(uint8_t *)(local_38 + (uint32_t)v4 + 64) = v4;
    if ((uint32_t)sub_1411f7dd0(v1, shadow_0, (uint32_t)(v4 + 1)) == 0) {
        v6 = 0;
        *(uint64_u *)a3 = a1->f0x28_64;
        return v6;
    }
    if ((uint32_t)EVP_DigestFinalXOF(v1, a2, a1->f0x28_64) != 0) {
        v6 = 1;
        *(uint64_u *)a3 = a1->f0x28_64;
        return v6;
    }
    v6 = 0;
    *(uint64_u *)a3 = a1->f0x28_64;
    return v6;
}
