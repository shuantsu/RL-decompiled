/* sub_140daee20 @ 0x140daee20
 * 186 bytes, 10 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140daeebc (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140daee20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140daee20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_140daee20_32 * */
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daee20_0) == 104, "");

struct s_140daee20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daee20_32) == 176, "");

// 0x140daee20 sub_140daee20 (186 bytes)
// likely: the result (heuristic)
int32_t sub_140daee20(struct s_140daee20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13;
    uint64_t v7;
    struct s_140daee20_32 *v11;
    void *v14;

    if (a1->f0x4c_32 == 0) {
        return 0;
    }
    v1 = a1->f0x60_32;
    if (a2 == 0) {
        v2 = a1->f0x64_32;
        v3 = v1 >= v2 ? v1 : v2;
        a1->f0x64_32 = v3;
        v4 = v3;
        v5 = v3;
    } else {
        a1->f0x64_32 = v1;
        v4 = v1;
        v5 = v1;
    }
    v6 = a1->f0x48_32 >> 1;
    if (v6 < v4) {
        v7 = 1;
        v8 = v6;
    } else {
        v9 = a1->f0x5c_32;
        v7 = 1;
        v8 = v6;
        for (;;) {
            if ((uint32_t)v7 >= v9) {
                v7 = (uint32_t)v7;
                break;
            }
            v10 = v8 >> 1;
            v7 = (uint32_t)(v7 + 1);
            if (v10 < v5) {
                v8 = v10;
                break;
            }
            v8 = v10;
        }
    }
    v11 = (struct s_140daee20_32 *)a1->f0x38_64;
    v12 = (uint32_t)v7 - 1;
    a1->f0x58_32 = v12;
    v13 = v8 << 1;
    v14 = (void *)v11->f0xa8_64;
    VCALL(v14, 48)(v14, *(uint64_u *)(a1->f0x40_64 + ((uint64_t)v12 << 3)), 0, 0, a1->f0x50_64, v13, v13) /* likely */;
    a1->f0x4c_32 = 0;
    a1->f0x60_32 = 0;
    return 1;
}
