/* sub_140af6900 @ 0x140af6900
 * 23 bytes, 3 blocks, 9 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140af6900(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140af6900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6900_32) == 32, "");

struct s_140af6900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af6900_33) == 32, "");

// 0x140af6900 sub_140af6900 (23 bytes)
// likely: the result (heuristic)
int32_t sub_140af6900(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 28);
    v2 = *(uint32_u *)(*(uint64_u *)a1 + 28);
    if (v2 <= v1) {
        return (int32_t)-(int32_t)(v2 < v1);
    }
    return 1;
}
