/* sub_1416e6600 @ 0x1416e6600
 * 308 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e6643 tolower (import)
 *   0x1416e667b sub_1416fc340
 *   0x1416e6694 sub_1416ec160
 *   0x1416e66ad sub_1416ec250
 *   0x1416e66b7 sub_1416fc340
 *   0x1416e66d3 sub_1416fc340
 *   0x1416e66ea sub_1416fc340
 *   0x1416e6707 sub_1416e9160
 *   0x1416e671a __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142060b40 "http_proxy"
 *   0x142060b50 "all_proxy"
 *   0x142060b60 "ALL_PROXY"
 *   0x142060b70 "Uses proxy env variable %s == '%s'\n"
 * interface:
 *   signature: i64@rax sub_1416e6600(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e62c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e6600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9160_0 * */
    uint8_t _pad_0x8[1064];
    uint64_t f0x430_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e6600_0) == 1080, "");

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e6600 sub_1416e6600 (308 bytes)
// likely: the result (heuristic)
void *sub_1416e6600(struct s_1416e6600_0 *a1)
{
    void *v1;
    uint8_t v2, v5;
    int8_t v3;
    uint64_t v4, v6, v7;
    uint8_t local_98[128];

    v1 = *(ptr_u *)a1->f0x430_64;
    v2 = *(uint8_t *)v1;
    v3 = v2;
    v4 = (uint64_t)local_98;
    while (v3 != 0) {
        *(uint8_t *)v4 = (uint8_t)tolower((uint32_t)v3) /* likely */;
        v1 = v1 + 1;
        v5 = *(uint8_t *)v1;
        v4 = v4 + 1;
        v3 = v5;
    }
    *(uint32_u *)v4 = 0x6f72705f;
    *(uint16_u *)(v4 + 4) = 0x7978;
    *(uint8_t *)(v4 + 6) = 0;
    v6 = sub_1416fc2b0(local_98) /* likely */;
    if (v6 == 0) {
        if ((uint32_t)sub_1416ec160("http_proxy", local_98) == 0) {
            sub_1416ec250(local_98, local_98, 128);
            v6 = sub_1416fc2b0(local_98) /* likely */;
        }
    }
    if (v6 != 0) {
        v7 = (uint64_t)local_98;
    } else {
        v6 = sub_1416fc2b0("all_proxy") /* likely */;
        if (v6 != 0) {
            v7 = (uint64_t)"all_proxy";
        } else {
            v6 = sub_1416fc2b0("ALL_PROXY") /* likely */;
            if (v6 == 0) {
                return (void *)v6;
            }
            v7 = (uint64_t)"ALL_PROXY";
        }
    }
    sub_1416e9160(a1->f0x0_64, "Uses proxy env variable %s == '%s'\n", v7, v6) /* likely */;
    return (void *)v6;
}
