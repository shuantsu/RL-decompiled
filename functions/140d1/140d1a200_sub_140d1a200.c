/* sub_140d1a200 @ 0x140d1a200
 * 354 bytes, 14 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1a24b sub_1402e3790
 *   0x140d1a263 sub_1402e3790
 *   0x140d1a27b sub_1402e3790
 *   0x140d1a293 sub_1402e3790
 *   0x140d1a2ab sub_1402e3790
 *   0x140d1a2c3 sub_1402e3790
 *   0x140d1a2db sub_1402e3790
 *   0x140d1a2f3 sub_1402e3790
 *   0x140d1a30b sub_1402e3790
 *   0x140d1a334 sub_140324c10
 *   0x140d1a354 memcpy (import)
 * structure: 2 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e16ec8 u"VAC banned"
 *   0x141e1d478 u"Success"
 *   0x141e1d488 u"User not connected to Steam"
 *   0x141e1d4c0 u"No license or expired"
 *   0x141e1d4f0 u"Logged in elsewhere"
 *   0x141e1d518 u"VAC check timed out"
 *   0x141e1d540 u"Auth ticket cancelled"
 *   0x141e1d570 u"Auth ticket already used"
 *   0x141e1d5a8 u"Auth ticket invalid"
 *   0x141e1d5d0 u"Bad response value"
 * interface:
 *   signature: i64@rax sub_140d1a200(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140d1a200_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1a200_0) == 16, "");

// 0x140d1a200 sub_140d1a200 (354 bytes)
// likely: the result (heuristic)
struct s_140d1a200_0 *sub_140d1a200(struct s_140d1a200_0 *a1, uint32_t a2)
{
    uint64_t v1;
    int32_t v2;
    uint32_t local_18;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_18 = 1;
    if (a2 > 8) {
        a1->f0xc_32 = 19;
        a1->f0x8_32 = 19;
        v1 = sub_140324c10(0, 38, 8) /* likely */;
        a1->f0x0_64 = v1;
        v2 = a1->f0x8_32;
        if (v2 != 0) {
            memcpy(v1, u"Bad response value", (int64_t)v2 << 1) /* likely */;
        }
        return a1;
    }
    switch ((int64_t)(int32_t)a2) {
    case 0:
        sub_1402e3790(a1, u"Success");
        return a1;
    case 1:
        sub_1402e3790(a1, u"User not connected to Steam");
        return a1;
    case 2:
        sub_1402e3790(a1, u"No license or expired");
        return a1;
    case 3:
        sub_1402e3790(a1, u"VAC banned");
        return a1;
    case 4:
        sub_1402e3790(a1, u"Logged in elsewhere");
        return a1;
    case 5:
        sub_1402e3790(a1, u"VAC check timed out");
        return a1;
    case 6:
        sub_1402e3790(a1, u"Auth ticket cancelled");
        return a1;
    case 7:
        sub_1402e3790(a1, u"Auth ticket already used");
        return a1;
    case 8:
        sub_1402e3790(a1, u"Auth ticket invalid");
        return a1;
    default:
        __unreachable();
    }
}
