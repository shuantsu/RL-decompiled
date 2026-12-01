/* sub_1410dd890 @ 0x1410dd890
 * 191 bytes, 15 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 1 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410dd890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410dd890_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410dd890_1) == 52, "");

// 0x1410dd890 sub_1410dd890 (191 bytes)
// likely: the result (heuristic)
int32_t sub_1410dd890(void *a1, struct s_1410dd890_1 *a2, void *a3)
{
    uint32_t v1, v5, v6, v7, v9;
    uint64_t v2, v3, v4, v8;

    v1 = a2->f0x28_32;
    v2 = v1 << 3;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = 1;
    do {
        v5 = (uint32_t)(v2 + 15) & 0xfffffff0;
        *(ptr_u *)(a1 + (v3 << 3)) = a1 + v5;
        v6 = *(uint32_u *)(a3 + (v3 << 2));
        if (v6 > 10) {
            v2 = v5;
            goto continue_b12;
        }
        switch ((int64_t)(int32_t)v6) {
        case 0:
            v7 = a2->f0x2c_32;
            if (a2->f0x30_32 != 1) {
                v8 = v7;
            } else {
                v8 = v7 >> 1;
            }
            v2 = (uint32_t)(v5 + (v8 << 3));
            break;
        case 1: case 5:
            v2 = v5;
            v4 = (uint32_t)(v4 << 3);
            break;
        case 2: case 6:
            v2 = v5 + ((uint32_t)v4 << 4);
            v4 = (uint32_t)(v4 * 3);
            break;
        case 3: case 7: case 9:
            v2 = (uint32_t)(v5 + ((uint64_t)(uint32_t)(v4 * 3) << 3));
            v4 = (uint32_t)(v4 << 2);
            break;
        case 4: case 8:
            v2 = v5 + ((uint32_t)v4 << 5);
            v4 = (uint32_t)(v4 * 5);
            break;
        case 10:
            v2 = (uint32_t)(v5 + ((uint64_t)a2->f0x2c_32 << 3));
            break;
        default:
            __unreachable();
        }
    continue_b12:
        v9 = (uint32_t)v3 + 1;
        v3 = v9;
    } while (v9 < a2->f0x28_32);
    return v2;
}
