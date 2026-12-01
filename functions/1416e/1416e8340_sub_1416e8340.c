/* sub_1416e8340 @ 0x1416e8340
 * 174 bytes, 10 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e8355 sub_1416fd130
 *   0x1416e8375 strtoul (import)
 *   0x1416e839b (indirect)
 *   0x1416e83a1 _errno (import)
 *   0x1416e83a9 strerror (import)
 *   0x1416e83c1 sub_1416e9160
 *   0x1416e83cb (indirect)
 *   0x1416e83e2 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060b08 "Invalid zoneid: %s; %s\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x142536a00 g_142536a00 read 8
 * interface:
 *   signature: void sub_1416e8340(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416e8340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e9160_0 * */
    uint8_t _pad_0x8[176];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e8340_1) == 188, "");

struct s_1416fd130_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e9160_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e8340 sub_1416e8340 (174 bytes)
// likely: that there is no result (heuristic)
void sub_1416e8340(struct s_1416fd130_0 *a1, struct s_1416e8340_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_1416fd130(a1, 10, &shadow_2, 0);
    if ((uint32_t)v1 != 0) {
        return;
    }
    v2 = shadow_2;
    if (v2 == 0) {
        return;
    }
    v3 = strtoul(v2, &shadow_3, (uint32_t)(v1 + 10)) /* likely */;
    if (*(uint8_t *)shadow_3 != 0 || (uint32_t)v3 >= 0xffffffff) {
        v4 = *(uint64_u *)&g_142536a00;
        if (v4 == 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(shadow_2) /* likely */;
            return;
        }
        v3 = ((fn_t)v4)(shadow_2) /* likely */;
        if ((uint32_t)v3 == 0) {
            v5 = (void *)_errno() /* likely */;
            v6 = strerror(*(uint32_u *)v5) /* likely */;
            sub_1416e9160(a2->f0x0_64, "Invalid zoneid: %s; %s\n", shadow_2, v6) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(shadow_2) /* likely */;
            return;
        }
    }
    a2->f0xb8_32 = v3;
    ((fn_t)*(uint64_u *)&g_1423a8758)(shadow_2) /* likely */;
    return;
}
