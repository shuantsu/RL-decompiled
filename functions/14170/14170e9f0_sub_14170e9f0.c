/* sub_14170e9f0 @ 0x14170e9f0
 * 283 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170ea88 sub_141711770
 *   0x14170ea9d sub_141711770
 *   0x14170eab6 sub_141711770
 *   0x14170eacb sub_141711770
 *   0x14170ead8 sub_1417117f0
 *   0x14170eaf1 __security_check_cookie
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142012a70 "1.5.13"
 *   0x14206b4b0 "Application built with libpng-"
 *   0x14206b4d0 " but running with "
 * interface:
 *   signature: i32@rax sub_14170e9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170e9f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170e9f0_0) == 348, "");

// 0x14170e9f0 sub_14170e9f0 (283 bytes)
// likely: the result (heuristic)
int32_t sub_14170e9f0(struct s_14170e9f0_0 *a1, void *a2)
{
    bool v1;
    void *v2;
    uint32_t v3;
    uint8_t local_98[128];

    v1 = a2 == NULL;
    if (v1) {
        a1->f0x158_32 = a1->f0x158_32 | 0x20000;
    } else {
        v2 = (void *)"1.5.13";
        for (;;) {
            if (*(uint8_t *)(v2 + ((uint64_t)a2 + 0xfffffffebdfed590)) != *(uint8_t *)v2) {
                a1->f0x158_32 = a1->f0x158_32 | 0x20000;
            }
            if (*(uint8_t *)v2 != 0) {
                v2 = v2 + 1;
            } else {
                break;
            }
        }
    }
    if ((a1->f0x158_32 & 0x20000) == 0 || (!v1 && *(uint8_t *)a2 == 49 && *(uint8_t *)(a2 + 2) == 53)) {
        v3 = 1;
    } else {
        sub_141711770(local_98, 128, sub_141711770(local_98, 128, sub_141711770(local_98, 128, sub_141711770(local_98, 128, 0, "Application built with libpng-"), a2), " but running with "), "1.5.13");
        sub_1417117f0(a1, local_98);
        v3 = 0;
    }
    return v3;
}
