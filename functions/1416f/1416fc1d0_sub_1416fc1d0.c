/* sub_1416fc1d0 @ 0x1416fc1d0
 * 221 bytes, 19 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc275 sub_1416e8fe0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142063770 "schannel: TLS 1.3 is not yet supported"
 * interface:
 *   signature: i32@rax sub_1416fc1d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416fc1d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint8_t _pad_0x8[356];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[240];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[224];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[72];
    uint32_t f0x398_32;
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc1d0_1) == 928, "");

struct s_1416fc1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc1d0_0) == 60, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416fc1d0 sub_1416fc1d0 (221 bytes)
// likely: the result (heuristic)
int32_t sub_1416fc1d0(struct s_1416fc1d0_0 *a1, struct s_1416fc1d0_1 *a2)
{
    uint32_t v1, v4, v5;
    struct s_1416e8fe0_0 *v2;
    bool v3;
    int32_t v6, v7;

    v1 = a2->f0x16c_32;
    v2 = (struct s_1416e8fe0_0 *)a2->f0x0_64;
    v3 = v1 != 2;
    if (v3 || *(uint32_u *)((void *)a2 + (a2->f0x260_64 != -1 ? (uint32_t)808 : 784)) == v1) {
        v4 = a2->f0x348_32;
    } else {
        v4 = a2->f0x398_32;
    }
    if (v3 || *(uint32_u *)((void *)a2 + (a2->f0x260_64 != -1 ? (uint64_t)808 : 784)) == v1) {
        v5 = a2->f0x34c_32;
    } else {
        v5 = a2->f0x39c_32;
    }
    v6 = (int32_t)((v5 & 0xfffeffff) == 0 ? 0x60000 : v5) >> 16;
    for (v7 = v4; v7 <= v6; v7 = v4 + 1, v4 = v7) {
        if (v4 == 4) {
            a1->f0x38_32 = a1->f0x38_32 | 0x80;
        } else if (v4 == 5) {
            a1->f0x38_32 = a1->f0x38_32 | 0x200;
        } else if (v4 == 6) {
            a1->f0x38_32 = a1->f0x38_32 | 0x800;
        } else if (v4 == 7) {
            sub_1416e8fe0(v2, "schannel: TLS 1.3 is not yet supported", a2, (uint32_t)v6) /* likely */;
            return 35;
        }
    }
    return 0;
}
