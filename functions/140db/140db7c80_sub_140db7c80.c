/* sub_140db7c80 @ 0x140db7c80
 * 140 bytes, 15 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db7cfe sub_140398300
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e3b160 u"DEVICE_HUNG"
 *   0x141e3b178 u"DEVICE_REMOVED"
 *   0x141e3b198 u"DEVICE_RESET"
 *   0x141e3b1b8 u"DRIVER_INTERNAL_ERROR"
 *   0x141e3b1e8 u"INVALID_CALL"
 *   0x141e3b208 u"S_OK"
 *   0x141e3b218 u"Unknown"
 *   0x141e3b228 u"%s (0x%08X)"
 * interface:
 *   signature: i64@rax sub_140db7c80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140db7c80 sub_140db7c80 (140 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *sub_140db7c80(struct s_140398300_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 > -2005270521) {
        if (a2 == -2005270496) {
            v1 = (uint64_t)u"DRIVER_INTERNAL_ERROR";
            sub_140398300(a1, u"%s (0x%08X)", v1, (uint32_t)a2) /* likely */;
            return a1;
        }
        if (a2 == 0) {
            v1 = (uint64_t)u"S_OK";
            sub_140398300(a1, u"%s (0x%08X)", v1, (uint32_t)a2) /* likely */;
            return a1;
        }
    } else {
        if (a2 == -2005270521) {
            v1 = (uint64_t)u"DEVICE_RESET";
            sub_140398300(a1, u"%s (0x%08X)", v1, (uint32_t)a2) /* likely */;
            return a1;
        }
        if (a2 == -2005270527) {
            v1 = (uint64_t)u"INVALID_CALL";
            sub_140398300(a1, u"%s (0x%08X)", v1, (uint32_t)a2) /* likely */;
            return a1;
        }
        if (a2 == -2005270523) {
            v1 = (uint64_t)u"DEVICE_REMOVED";
            sub_140398300(a1, u"%s (0x%08X)", v1, (uint32_t)a2) /* likely */;
            return a1;
        }
        if (a2 == -2005270522) {
            v1 = (uint64_t)u"DEVICE_HUNG";
            sub_140398300(a1, u"%s (0x%08X)", v1, (uint32_t)a2) /* likely */;
            return a1;
        }
    }
    v1 = (uint64_t)u"Unknown";
    sub_140398300(a1, u"%s (0x%08X)", v1, (uint32_t)a2) /* likely */;
    return a1;
}
