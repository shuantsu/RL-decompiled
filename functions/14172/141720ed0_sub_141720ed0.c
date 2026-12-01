/* sub_141720ed0 @ 0x141720ed0
 * 269 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141720f02 sub_140003fd0
 *   0x141720f5f sub_1417118f0
 *   0x141720f71 sub_1417118a0
 *   0x141720f95 sub_1417118a0
 *   0x141720fa9 sub_141711600
 *   0x141720fbf sub_1417117f0
 *   0x141720fcf __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fff078 "unknown"
 *   0x142021e98 "version"
 *   0x14206d978 "stream"
 *   0x14206d980 "memory"
 *   0x14206d988 "[no zlib message]"
 *   0x14206d9a0 "zlib failed to reset compressor: @1(@2): @3"
 *   0x14206d9d0 "zstream not in use (internal error)"
 * interface:
 *   signature: void sub_141720ed0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141720ed0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[384];
            uint64_t f0x180_64; /* pointer */
            uint8_t _pad_0x188[60];
            uint8_t f0x1c4_8;
            uint8_t _pad_0x1c5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[452];
            uint32_t f0x1c4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720ed0_0) == 456, "");

// 0x141720ed0 sub_141720ed0 (269 bytes)
// likely: that there is no result (heuristic)
void sub_141720ed0(struct s_141720ed0_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    uint8_t local_118[256];

    if ((a1->f0x1c4_8 & 4) == 0) {
        sub_1417117f0(a1, "zstream not in use (internal error)");
    } else {
        v1 = sub_140003fd0((void *)a1 + 352);
        a1->f0x1c4_32 = a1->f0x1c4_32 & 0xfffffffb;
        if ((uint32_t)v1 == 0) {
            return;
        }
        if ((uint32_t)v1 == -6) {
            v2 = (void *)"version";
        } else if ((uint32_t)v1 == -4) {
            v2 = (void *)"memory";
        } else {
            v2 = (uint32_t)v1 == -2 ? (void *)"stream" : (void *)"unknown";
        }
        sub_1417118f0(local_118, 1, 1, (uint32_t)v1);
        sub_1417118a0(local_118, 2, v2);
        v3 = a1->f0x180_64;
        sub_1417118a0(local_118, 3, v3 != 0 ? v3 : (uint64_t)"[no zlib message]");
        sub_141711600(a1, local_118, "zlib failed to reset compressor: @1(@2): @3");
    }
    return;
}
