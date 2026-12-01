/* sub_14099e1a0 @ 0x14099e1a0
 * 325 bytes, 9 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099e1e7 (indirect)
 *   0x14099e1fe (indirect)
 *   0x14099e215 class_141cf49c0::class_141cf49c0
 *   0x14099e22d (indirect)
 *   0x14099e296 (indirect)
 *   0x14099e2c7 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14099e1a0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099e1a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099e1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099e1a0_0) == 136, "");

// 0x14099e1a0 sub_14099e1a0 (325 bytes)
// likely: the result (heuristic)
uint64_t sub_14099e1a0(struct s_14099e1a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6;
    uint8_t local_1d8[32];
    uint8_t local_1b8[296];
    uint32_t local_90;
    uint32_t local_80;
    uint32_t local_70;

    v1 = (void *)a1->f0x80_64;
    if (v1 == NULL) {
        v2 = (void *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1d8);
        v3 = (((a2 << 8) ^ a1->f0x78_32) & 0x100) ^ a1->f0x78_32;
        a1->f0x78_32 = (((a3 << 10) ^ v3) & 0x400) ^ v3;
        return (uint64_t)v2;
    }
    v2 = (void *)VCALL(v1, 6)(v1) /* likely */;
    if ((uint32_t)(uint64_t)v2 == 2) {
        v3 = (((a2 << 8) ^ a1->f0x78_32) & 0x100) ^ a1->f0x78_32;
        a1->f0x78_32 = (((a3 << 10) ^ v3) & 0x400) ^ v3;
        return (uint64_t)v2;
    }
    v2 = (void *)VCALL(v1, 21)(v1, 9) /* likely */;
    if (v2 == NULL) {
        v3 = (((a2 << 8) ^ a1->f0x78_32) & 0x100) ^ a1->f0x78_32;
        a1->f0x78_32 = (((a3 << 10) ^ v3) & 0x400) ^ v3;
        return (uint64_t)v2;
    }
    class_141cf49c0__ctor((struct class_141cf49c0 *)local_1b8);
    VCALL(v2, 26)(v2, local_1b8) /* likely */;
    v4 = local_90;
    local_90 = a2 != 0 ? v4 | 2 : v4 & 0xfffffffd;
    v5 = local_80;
    local_80 = a3 != 0 ? v5 | 2 : v5 & 0xfffffffd;
    if (a2 == 0 || a3 == 0) {
        v6 = local_70 & 0xfffffffd;
    } else {
        v6 = local_70 | 2;
    }
    local_70 = v6;
    v2 = (void *)VCALL(v2, 25)(v2, local_1b8) /* likely */;
    v3 = (((a2 << 8) ^ a1->f0x78_32) & 0x100) ^ a1->f0x78_32;
    a1->f0x78_32 = (((a3 << 10) ^ v3) & 0x400) ^ v3;
    return (uint64_t)v2;
}
