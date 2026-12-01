/* sub_1409a0180 @ 0x1409a0180
 * 148 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a01ac sub_140983f60
 *   0x1409a01bc (indirect)
 *   0x1409a020b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409a0180(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a0180_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409a0180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[64];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0180_0) == 276, "");

struct s_1409a0180_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a0180_1) == 12, "");

// 0x1409a0180 sub_1409a0180 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1409a0180(struct s_1409a0180_0 *a1, struct s_1409a0180_1 *a2)
{
    void *v1;
    uint32_t v2;
    float v3, v4, v5, v6;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (void *)a1->f0xc0_64;
    if (v1 != NULL) {
        v2 = a2->f0x8_32;
        a1->f0x108_64 = a2->f0x0_64;
        a1->f0x110_32 = v2;
        sub_140983f60(&local_28, a2);
        VCALL(v1, 10)(v1, &local_18) /* likely */;
        v3 = as_f32(local_24) - as_f32(local_14);
        v4 = as_f32(local_28) - as_f32(local_18);
        v5 = as_f32(local_20) - as_f32(local_10);
        v6 = v3 * v3 + v4 * v4 + v5 * v5;
        if (v6 > 0.0001f) {
            VCALL(v1, 14)(v1, &local_28, v6) /* likely */;
        }
    }
    return;
}
