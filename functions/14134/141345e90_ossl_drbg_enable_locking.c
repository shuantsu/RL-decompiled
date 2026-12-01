/* ossl_drbg_enable_locking @ 0x141345e90
 * name: ossl_drbg_enable_locking (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\rands\drbg.c:745-750
 * name from strings (likely, unique): "ossl_drbg_enable_locking" in providers\implementations\rands\drbg.c:745-750
 * 186 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141345e97 __chkstk
 *   0x141345ec2 (indirect)
 *   0x141345ec8 sub_1411f1920
 *   0x141345ee0 sub_1411f1a40
 *   0x141345ef0 sub_1411f1b40
 *   0x141345efd sub_1411ecba0
 *   0x141345f0a sub_1411f1920
 *   0x141345f22 sub_1411f1a40
 *   0x141345f32 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffde38 "ossl_drbg_enable_locking"
 * interface:
 *   signature: i32@rax ossl_drbg_enable_locking(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141345e90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141345e90_0) == 64, "");

// 0x141345e90 ossl_drbg_enable_locking (186 bytes)
// likely: the result (heuristic)
int32_t ossl_drbg_enable_locking(struct s_141345e90_0 *a1)
{
    uint64_t v1, v2;

    __chkstk();
    if (a1 == NULL || a1->f0x0_64 != 0) {
        return 1;
    }
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        if ((uint32_t)((fn_t)v1)(a1->f0x30_64) /* likely */ == 0) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 745, "ossl_drbg_enable_locking");
            sub_1411f1b40(57, 182, 0) /* likely */;
            return 0;
        }
    }
    v2 = sub_1411ecba0();
    a1->f0x0_64 = v2;
    if (v2 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 750, "ossl_drbg_enable_locking");
        sub_1411f1b40(57, 180, 0) /* likely */;
        return 0;
    }
    return 1;
}
