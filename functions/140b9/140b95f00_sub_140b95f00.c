/* sub_140b95f00 @ 0x140b95f00
 * 165 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i16@rax sub_140b95f00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b95f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140b95f00_32 * */
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[20];
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95f00_0) == 94, "");

struct s_140b95f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b95f00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95f00_32) == 32, "");

struct s_140b95f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
    uint32_t f0x28c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95f00_33) == 656, "");

// 0x140b95f00 sub_140b95f00 (165 bytes)
// likely: the result (heuristic)
int16_t sub_140b95f00(struct s_140b95f00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v5;
    struct s_140b95f00_33 *v6;

    v1 = a1->f0x44_32;
    v2 = a4;
    v3 = a2;
    v4 = a5;
    v5 = a3;
    for (;;) {
        if (v2 < v1) {
            if (v4 < v1) {
                v6 = *(ptr_u *)(a1->f0x38_64 + 24);
                return (uint16_t)((uint16_t)v5 * (uint32_t)a1->f0x5c_16) + (uint16_t)*(uint32_u *)((void *)a1 + (v5 >= (int32_t)v6->f0x28c_32 ? (uint32_t)68 : 88)) * (uint16_t)v3 + (uint16_t)(v3 < (int32_t)v6->f0x288_32 ? v1 : 1) * (uint16_t)v4 + (uint16_t)v2;
            }
            v4 = v4 - v1;
            v5 = v5 + 1;
        } else {
            v2 = v2 - v1;
            v3 = v3 + 1;
        }
    }
}
