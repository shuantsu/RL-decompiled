/* sub_14130a2e0 @ 0x14130a2e0
 * source (likely, from 1 reporter call): providers\implementations\macs\gmac_prov.c:220
 * contains code of (likely; no name: none is this function's alone): gmac_set_ctx_params (providers\implementations\macs\gmac_prov.c:220, in 2 functions)
 * 408 bytes, 17 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a2fb __chkstk
 *   0x14130a310 sub_14122f1d0
 *   0x14130a330 sub_141215d50
 *   0x14130a348 sub_14133c120
 *   0x14130a355 sub_1411ab670
 *   0x14130a35d sub_1411f3530
 *   0x14130a367 sub_1411f1920
 *   0x14130a37f sub_1411f1a40
 *   0x14130a38e sub_1411f1b40
 *   0x14130a39e virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14130a3aa sub_1411ab670
 *   0x14130a3c4 sub_1411f6640
 *   0x14130a3d7 sub_141215d50
 *   0x14130a3f2 sub_14130a840
 *   0x14130a405 sub_141215d50
 *   0x14130a42a EVP_CIPHER_CTX_ctrl
 *   0x14130a44b sub_1411f6640
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f62584 "cipher"
 *   0x141f80e14 "iv"
 *   0x141fe9568 "providers\\implementations\\macs\\gmac_prov.c"
 *   0x141fe95a8 "gmac_set_ctx_params"
 * interface:
 *   signature: i32@rax sub_14130a2e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14130a2e0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14130a2e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122f1d0_0 * */
    uint64_t f0x8_64; /* struct s_1411f4bb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a2e0_0) == 16, "");

struct s_1411f4bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

struct s_14130a2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a2e0_32) == 32, "");

struct s_14130a2e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a2e0_33) == 28, "");

// 0x14130a2e0 sub_14130a2e0 (408 bytes)
// likely: the result (heuristic)
int32_t sub_14130a2e0(struct s_14130a2e0_0 *a1, void *a2)
{
    struct s_1411f4bb0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    struct s_141228880_0 *v5;
    struct s_14130a2e0_32 *v6;
    struct s_14130a2e0_33 *v7;

    __chkstk();
    v1 = (struct s_1411f4bb0_0 *)a1->f0x8_64;
    v2 = sub_14122f1d0(a1->f0x0_64);
    if (a2 == NULL) {
        v3 = 1;
    } else {
        if (v1 == NULL) {
            return 0;
        }
        if (sub_141215d50(a2, "cipher") != 0) {
            v4 = (void *)a1 + 16;
            if ((uint32_t)sub_14133c120(v4, a2, v2) == 0) {
                return 0;
            }
            if ((uint32_t)sub_1411f3530(sub_1411ab670(v4)) != 6) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\macs\\gmac_prov.c", 220, "gmac_set_ctx_params");
                sub_1411f1b40(57, 125, 0) /* likely */;
                return 0;
            }
            v5 = (struct s_141228880_0 *)AK__WriteBytesMem__Bytes(v4);
            if ((uint32_t)sub_1411f6640(v1, sub_1411ab670(v4), v5, 0, 0) == 0) {
                return 0;
            }
        }
        v6 = (struct s_14130a2e0_32 *)sub_141215d50(a2, "key");
        if (v6 != NULL) {
            if (v6->f0x8_32 != 5) {
                return 0;
            }
            if ((uint32_t)sub_14130a840(a1, v6->f0x10_64, v6->f0x18_64) == 0) {
                return 0;
            }
        }
        v7 = (struct s_14130a2e0_33 *)sub_141215d50(a2, "iv");
        if (v7 == NULL) {
            return 1;
        }
        if (v7->f0x8_32 == 5) {
            if ((uint32_t)EVP_CIPHER_CTX_ctrl(v1, 9, v7->f0x18_32, 0) != 0) {
                if ((uint32_t)sub_1411f6640(v1, 0, 0, 0, v7->f0x10_64) != 0) {
                    return 1;
                }
            }
        }
        v3 = 0;
    }
    return v3;
}
