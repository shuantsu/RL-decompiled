/* sub_14128eec0 @ 0x14128eec0
 * source (likely, from 1 reporter call): crypto\evp\e_aria.c:230
 * contains code of (likely; no name: none is this function's alone): aria_gcm_init_key (crypto\evp\e_aria.c:230)
 * 335 bytes, 17 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128eed5 __chkstk
 *   0x14128eee6 sub_140278d80
 *   0x14128ef09 sub_1411f31e0
 *   0x14128ef19 sub_1412dedf0
 *   0x14128ef31 sub_1412db720
 *   0x14128ef3a sub_1411f1920
 *   0x14128ef52 sub_1411f1a40
 *   0x14128ef63 sub_1411f1b40
 *   0x14128ef99 sub_1412db820
 *   0x14128efce sub_1412db820
 *   0x14128efdc memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa75e8 "crypto\\evp\\e_aria.c"
 *   0x141fa7600 "aria_gcm_init_key"
 * interface:
 *   signature: i32@rax sub_14128eec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_1412db820_1; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128eec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[440];
    uint64_t f0x2d8_64; /* struct s_1412db820_1 * */
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[4];
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128eec0_32) == 748, "");

// 0x14128eec0 sub_14128eec0 (335 bytes)
// likely: the result (heuristic)
int32_t sub_14128eec0(struct s_140278d80_0 *a1, void *a2, struct s_1412db820_1 *a3)
{
    struct s_14128eec0_32 *v1;
    bool v2;
    uint64_t v3, v5;
    uint32_t v4;
    void *v6;

    __chkstk();
    v1 = (struct s_14128eec0_32 *)sub_140278d80(a1);
    v2 = a3 != NULL;
    if (v2) {
        if (a2 == NULL) {
            v3 = (int32_t)v1->f0x2e0_32;
            if (v1->f0x118_32 == 0) {
                memcpy(v1->f0x2d8_64, a3, v3) /* likely */;
            } else {
                sub_1412db820((void *)v1 + 288, a3, v3);
            }
            v1->f0x11c_32 = 1;
            v1->f0x2e8_32 = 0;
            return 1;
        }
    } else if (a2 == NULL) {
        return 1;
    }
    v4 = (uint32_t)sub_1411f31e0(a1) << 3;
    v5 = sub_1412dedf0(a2, v4, v1);
    v6 = (void *)v1 + 288;
    sub_1412db720(v6, v1, sub_1412de380);
    if ((int32_t)v5 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_aria.c", 230, "aria_gcm_init_key");
        sub_1411f1b40(6, 176, 0) /* likely */;
        return 0;
    }
    if (!v2) {
        if (v1->f0x11c_32 == (uint32_t)(uint64_t)a3) {
            v1->f0x118_32 = 1;
            return 1;
        }
        a3 = (struct s_1412db820_1 *)v1->f0x2d8_64;
        if (a3 == NULL) {
            v1->f0x118_32 = 1;
            return 1;
        }
    }
    sub_1412db820(v6, a3, (int64_t)(int32_t)v1->f0x2e0_32);
    v1->f0x11c_32 = 1;
    v1->f0x118_32 = 1;
    return 1;
}
