/* sub_1415944a0 @ 0x1415944a0
 * 177 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415944d9 sub_14137fae0
 *   0x1415944ef sub_1415b0870
 *   0x141594500 sub_14157ac90
 *   0x141594510 sub_1415b17a0
 *   0x141594533 sub_141543270
 *   0x141594543 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142031008 "Error reading %s"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415944a0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415944a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415944a0_0) == 128, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415944a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415944a0_32) == 36, "");

// 0x1415944a0 sub_1415944a0 (177 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1415944a0(struct s_1415944a0_0 *a1, uint64_t a2)
{
    struct s_14157ac90_1 *v1;
    uint64_t v2;
    struct s_1415944a0_32 *v3;
    uint32_t v4;
    uint8_t local_448[32];
    uint64_t local_428;
    uint8_t local_418[1024];

    if (a1->f0x78_64 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_448;
    }
    sub_14137fae0(local_418, 1024, "Error reading %s", a2) /* likely */;
    v1 = (struct s_14157ac90_1 *)a1->f0x78_64;
    sub_1415b0870(v1, &local_428, local_418);
    sub_14157ac90(local_428 + 80, v1);
    v2 = sub_1415b17a0(v1, local_428, 0);
    v3 = (struct s_1415944a0_32 *)local_428;
    if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
        v4 = v3->f0x20_32;
        if ((v4 & 0x3fffff) == 0) {
            v2 = v4;
        } else {
            v3->f0x20_32 = v4 - 1;
            v2 = sub_141543270(v3);
        }
    }
    return v2;
}
