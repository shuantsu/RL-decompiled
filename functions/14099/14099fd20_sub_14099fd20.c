/* sub_14099fd20 @ 0x14099fd20
 * 189 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099fd58 (indirect)
 *   0x14099fd6b (indirect)
 *   0x14099fd7e class_141cf49c0::class_141cf49c0
 *   0x14099fd96 (indirect)
 *   0x14099fdb5 (indirect)
 *   0x14099fdc7 __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_14099fd20(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14099fd20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14099fd20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099fd20_0) == 136, "");

// 0x14099fd20 sub_14099fd20 (189 bytes)
// likely: the result (heuristic)
uint64_t sub_14099fd20(struct s_14099fd20_0 *a1, float a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_1e8[32];
    uint8_t local_1c8[168];
    uint32_t local_120;

    v1 = (void *)a1->f0x80_64;
    if (v1 == NULL) {
        v2 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1e8;
    } else {
        v2 = VCALL(v1, 6)(v1) /* likely */;
        if ((uint32_t)v2 != 2) {
            v2 = VCALL(v1, 21)(v1, 9) /* likely */;
            if (v2 != 0) {
                class_141cf49c0__ctor((struct class_141cf49c0 *)local_1c8);
                VCALL(v2, 26)(v2, local_1c8) /* likely */;
                local_120 = as_u32(a2 * 0.02f);
                v2 = VCALL(v2, 25)(v2, local_1c8) /* likely */;
            }
        }
    }
    return v2;
}
