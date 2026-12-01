/* sub_14123b030 @ 0x14123b030
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_lib.c:55
 * contains code of (likely; no name: none is this function's alone): OSSL_ENCODER_to_bio (crypto\encode_decode\encoder_lib.c:55)
 * 172 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123b037 __chkstk
 *   0x14123b07b sub_1411ec540
 *   0x14123b08c sub_1411f1920
 *   0x14123b0a4 sub_1411f1a40
 *   0x14123b0b8 sub_1411f1b40
 *   0x14123b0ca sub_14123b220
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87668 "OSSL_ENCODER_to_bio"
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 *   0x141f876b0 "No encoders were found. For standard encoders you need at le..."
 * interface:
 *   signature: i32@rax sub_14123b030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122ef60_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14123b030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b030_0) == 32, "");

// 0x14123b030 sub_14123b030 (172 bytes)
// likely: the result (heuristic)
int32_t sub_14123b030(struct s_14123b030_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    bool v3;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_44;
    uint64_t local_3c;
    uint64_t local_34;
    uint64_t local_2c;
    uint64_t local_24;
    uint64_t local_1c;
    uint32_t local_14;

    __chkstk();
    local_58 = (uint64_t)a1;
    local_44 = 0;
    local_3c = 0;
    local_34 = 0;
    local_2c = 0;
    local_24 = 0;
    local_1c = 0;
    local_14 = 0;
    local_50 = (uint64_t)a2;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x18_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = sub_1411ec540(v2);
        }
    }
    local_48 = v1;
    if ((uint32_t)v1 != 0) {
        v3 = (int32_t)sub_14123b220(&local_58) > 0;
        return v3;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 55, "OSSL_ENCODER_to_bio");
    sub_1411f1b40(59, 101, "No encoders were found. For standard encoders you need at least one of the default or base providers available. Did you forget to load them\?") /* likely */;
    return 0;
}
