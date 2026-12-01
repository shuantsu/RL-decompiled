/* kmac_set_ctx_params @ 0x14130b4d0
 * name: kmac_set_ctx_params (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\macs\kmac_prov.c:424-435
 * name from strings (likely, unique): "kmac_set_ctx_params" in providers\implementations\macs\kmac_prov.c:424-435
 * 376 bytes, 16 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130b4db __chkstk
 *   0x14130b4fc sub_141215d50
 *   0x14130b50d sub_141215650
 *   0x14130b520 sub_141215d50
 *   0x14130b53b sub_141215960
 *   0x14130b551 sub_1411f1920
 *   0x14130b569 sub_1411f1a40
 *   0x14130b57a sub_1411f1b40
 *   0x14130b59a sub_141215d50
 *   0x14130b5af kmac_setkey
 *   0x14130b5c2 sub_141215d50
 *   0x14130b5d9 sub_1411f1920
 *   0x14130b5f1 sub_1411f1a40
 *   0x14130b600 sub_1411f1b40
 *   0x14130b62b sub_14130bb90
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a9d0 "key"
 *   0x141f812d0 "size"
 *   0x141f812d8 "xof"
 *   0x141fe8ee8 "custom"
 *   0x141fe9be0 "providers\\implementations\\macs\\kmac_prov.c"
 *   0x141fe9c30 "kmac_set_ctx_params"
 * interface:
 *   signature: i32@rax kmac_set_ctx_params(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130b4d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b4d0_0) == 48, "");

struct s_141215670_0; /* likely: accessed elsewhere (types.h) */

struct s_141215ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_14130b4d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b4d0_32) == 32, "");

struct s_14130b4d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130b4d0_33) == 32, "");

// 0x14130b4d0 kmac_set_ctx_params (376 bytes)
// likely: the result (heuristic)
int32_t kmac_set_ctx_params(struct s_14130b4d0_0 *a1, void *a2)
{
    struct s_141215670_0 *v1;
    struct s_141215ab0_0 *v2;
    uint64_t v3, v6;
    struct s_14130b4d0_32 *v4;
    struct s_14130b4d0_33 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215670_0 *)sub_141215d50(a2, "xof");
    if (v1 != NULL) {
        if ((uint32_t)sub_141215650(v1, (void *)a1 + 64) == 0) {
            return 0;
        }
    }
    v2 = (struct s_141215ab0_0 *)sub_141215d50(a2, "size");
    if (v2 != NULL) {
        shadow_0 = 0;
        if ((uint32_t)sub_141215960(v2, &shadow_0) == 0) {
            return 0;
        }
        v3 = shadow_0;
        if (v3 >= 0x200000) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 424, "kmac_set_ctx_params");
            sub_1411f1b40(57, 217, 0) /* likely */;
            return 0;
        }
        a1->f0x28_64 = v3;
    }
    v4 = (struct s_14130b4d0_32 *)sub_141215d50(a2, "key");
    if (v4 != NULL) {
        if ((uint32_t)kmac_setkey(a1, v4->f0x10_64, v4->f0x18_64) == 0) {
            return 0;
        }
    }
    v5 = (struct s_14130b4d0_33 *)sub_141215d50(a2, "custom");
    if (v5 != NULL) {
        v6 = v5->f0x18_64;
        if (v6 >= 257) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\macs\\kmac_prov.c", 435, "kmac_set_ctx_params");
            sub_1411f1b40(57, 111, 0) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_14130bb90((void *)a1 + 404, 260, (void *)a1 + 56, v5->f0x10_64, v6) == 0) {
            return 0;
        }
    }
    return 1;
}
