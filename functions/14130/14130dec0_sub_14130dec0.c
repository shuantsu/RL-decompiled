/* sub_14130dec0 @ 0x14130dec0
 * source (likely, from 3 reporter calls): providers\implementations\kdfs\pkcs12kdf.c:184-190
 * contains code of (likely; no name: none is this function's alone): pkcs12kdf_set_membuf (providers\implementations\kdfs\pkcs12kdf.c:190)
 * 212 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130ded0 __chkstk
 *   0x14130def4 sub_1411e1820
 *   0x14130df17 sub_1411e16d0
 *   0x14130df24 sub_1411f1920
 *   0x14130df3c sub_1411f1a40
 *   0x14130df4d sub_1411f1b40
 *   0x14130df76 sub_1412158d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea528 "providers\\implementations\\kdfs\\pkcs12kdf.c"
 *   0x141fea568 "pkcs12kdf_set_membuf"
 * interface:
 *   signature: i32@rax sub_14130dec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14130dec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130dec0_2) == 32, "");

// 0x14130dec0 sub_14130dec0 (212 bytes)
// likely: the result (heuristic)
int32_t sub_14130dec0(void *a1, void *a2, struct s_14130dec0_2 *a3)
{
    uint64_t v1;

    __chkstk();
    sub_1411e1820(*(uint64_u *)a1, *(uint64_u *)a2, "providers\\implementations\\kdfs\\pkcs12kdf.c", 184) /* likely */;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    if (a3->f0x18_64 != 0) {
        if (a3->f0x10_64 == 0) {
            return 1;
        }
        if ((uint32_t)sub_1412158d0(a3, a1, 0, a2) != 0) {
            return 1;
        }
    } else {
        v1 = sub_1411e16d0(1);
        *(uint64_u *)a1 = v1;
        if (v1 != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\pkcs12kdf.c", 190, "pkcs12kdf_set_membuf");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    }
    return 0;
}
