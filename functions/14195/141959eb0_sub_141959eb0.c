/* sub_141959eb0 @ 0x141959eb0
 * source (likely, from 2 reporter calls): ..\..\common\src\collision\PxcContactCache.cpp:34-35
 * 133 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141959ee6 sub_1417dc600
 *   0x141959f02 sub_1417dc5f0
 *   0x141959f1e memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a49f0 "..\\..\\common\\src\\collision\\PxcContactCache.cpp"
 * interface:
 *   signature: void sub_141959eb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141959eb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64;
    uint32_t f0x420_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141959eb0_0) == 1060, "");

// 0x141959eb0 sub_141959eb0 (133 bytes)
// likely: that there is no result (heuristic)
void sub_141959eb0(struct s_141959eb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if ((uint32_t)a2 > a1->f0x410_32) {
        a1->f0x410_32 = (uint32_t)(a2 + 256) & 0xffffff00;
        sub_1417dc600();
        v1 = sub_1417dc5f0((uint64_t)a1->f0x410_32 << 2, "..\\..\\common\\src\\collision\\PxcContactCache.cpp", 35) /* likely */;
        v2 = (uint64_t)a1->f0x410_32 << 2;
        a1->f0x418_64 = v1;
        memset(v1, 0, v2) /* likely */;
        a1->f0x420_32 = a1->f0x410_32;
    }
    return;
}
