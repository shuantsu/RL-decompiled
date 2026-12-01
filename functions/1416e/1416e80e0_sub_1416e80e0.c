/* sub_1416e80e0 @ 0x1416e80e0
 * 171 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e812e (indirect)
 *   0x1416e8161 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060cd0 "anonymous"
 *   0x142060ce0 "ftp@example.com"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416e80e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e80e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[492];
    uint8_t f0x3f4_8;
    uint8_t _pad_0x3f5[59];
    uint64_t f0x430_64; /* struct s_1416e80e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e80e0_0) == 1080, "");

struct s_1416e80e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e80e0_32) == 129, "");

// 0x1416e80e0 sub_1416e80e0 (171 bytes)
// likely: the result (heuristic)
int32_t sub_1416e80e0(struct s_1416e80e0_0 *a1)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;

    if ((*(uint8_t *)(a1->f0x430_64 + 128) & 0x20) == 0 || a1->f0x3f4_8 != 0) {
        v1 = (uint64_t)&g_141f45ceb;
        v2 = (uint64_t)&g_141f45ceb;
    } else {
        v1 = (uint64_t)"anonymous";
        v2 = (uint64_t)"ftp@example.com";
    }
    if (a1->f0x1f8_64 == 0) {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v1) /* likely */;
        a1->f0x1f8_64 = v3;
        if (v3 == 0) {
            return 27;
        }
    }
    if (a1->f0x200_64 != 0) {
        v4 = 0;
    } else {
        v5 = ((fn_t)*(uint64_u *)&g_1423a8768)(v2) /* likely */;
        a1->f0x200_64 = v5;
        v4 = v5 == 0 ? (uint32_t)27 : 0;
    }
    return v4;
}
