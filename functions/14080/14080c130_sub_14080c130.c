/* sub_14080c130 @ 0x14080c130
 * 118 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080c14c sub_1405b7360
 *   0x14080c158 sub_1405bb1b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cb0 g_1424f7cb0 read|write 8
 * interface:
 *   signature: i32@rax sub_14080c130(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14080c130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14080c130_32 * */
    uint8_t _pad_0x58[164];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080c130_1) == 256, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14080c130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14080c130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080c130_32) == 136, "");

// 0x14080c130 sub_14080c130 (118 bytes)
// likely: the result (heuristic)
int32_t sub_14080c130(uint64_t a1, struct s_14080c130_1 *a2)
{
    void *v1;
    struct s_14080c130_32 *v2;

    v1 = *(ptr_u *)&g_1424f7cb0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7cb0 = sub_1405b7360(u"Engine");
        sub_1405bb1b0();
        v1 = *(ptr_u *)&g_1424f7cb0;
        if (v1 == NULL) {
            return (uint32_t)-(int32_t)((a2->f0xfc_32 & 0x20000000) != 0) & 5;
        }
    }
    v2 = (struct s_14080c130_32 *)a2->f0x50_64;
    while (v2 != NULL) {
        if (v2 == v1) {
            return (uint32_t)-(int32_t)((a2->f0xfc_32 & 0x20000000) != 0) & 5;
        }
        v2 = (struct s_14080c130_32 *)v2->f0x80_64;
    }
    return 5;
}
