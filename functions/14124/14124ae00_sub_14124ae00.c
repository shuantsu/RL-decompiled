/* sub_14124ae00 @ 0x14124ae00
 * source (likely, from 3 reporter calls): crypto\provider_core.c:460-465
 * contains code of (likely; no name: none is this function's alone): provider_new (crypto\provider_core.c:465)
 * 254 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ae15 __chkstk
 *   0x14124ae38 sub_1411e1a00
 *   0x14124ae45 sub_1411ecba0
 *   0x14124ae56 sub_1411ecba0
 *   0x14124ae74 sub_1411edbf0
 *   0x14124ae93 sub_1411ebea0
 *   0x14124aeb4 sub_141249be0
 *   0x14124aeb9 sub_1411f1920
 *   0x14124aed1 sub_1411f1a40
 *   0x14124aee2 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8a460 "crypto\\provider_core.c"
 *   0x141f8a4b0 "provider_new"
 * interface:
 *   signature: i64@rax sub_14124ae00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ebea0_0; /* likely: accessed elsewhere (types.h) */

struct s_14124ae00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[104];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ae00_32) == 192, "");

// 0x14124ae00 sub_14124ae00 (254 bytes)
// likely: the result (heuristic)
void *sub_14124ae00(void *a1, uint64_t a2, struct s_1411ebea0_0 *a3)
{
    struct s_14124ae00_32 *v1;
    uint64_t v2, v3, v4, v5;

    __chkstk();
    v1 = (struct s_14124ae00_32 *)sub_1411e1a00(224);
    if (v1 != NULL) {
        v2 = sub_1411ecba0();
        v1->f0xb8_64 = v2;
        if (v2 != 0) {
            v3 = sub_1411ecba0();
            v1->f0x8_64 = v3;
            if (v3 != 0) {
                v4 = sub_1411edbf0(a1, "crypto\\provider_core.c", 460) /* likely */;
                v1->f0x28_64 = v4;
                if (v4 != 0) {
                    v5 = sub_1411ebea0(a3, sub_1412491e0, sub_1412492a0);
                    v1->f0x48_64 = v5;
                    if (v5 != 0) {
                        v1->f0x10_32 = 1;
                        v1->f0x40_64 = a2;
                        return (void *)v1;
                    }
                }
            }
        }
    }
    sub_141249be0(v1);
    sub_1411f1920();
    sub_1411f1a40("crypto\\provider_core.c", 465, "provider_new");
    sub_1411f1b40(15, 0xc0100, 0) /* likely */;
    return NULL;
}
