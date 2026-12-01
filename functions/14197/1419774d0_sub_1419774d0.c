/* sub_1419774d0 @ 0x1419774d0
 * source (likely, from 2 reporter calls): ..\..\common\src\utils\PxcUnionFind.cpp:15-17
 * 220 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419774fc sub_1417dc600
 *   0x141977515 sub_1417dc5f0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420a63e8 "..\\..\\common\\src\\utils\\PxcUnionFind.cpp"
 * interface:
 *   signature: void sub_1419774d0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419774d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1419774d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419774d0_0) == 12, "");

// 0x1419774d0 sub_1419774d0 (220 bytes)
// likely: that there is no result (heuristic)
void sub_1419774d0(struct s_1419774d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v3, v4, v7;

    v1 = a1->f0x8_32;
    if (a2 > v1 || a2 < v1 >> 1) {
        sub_1417dc600();
        a1->f0x0_64 = sub_1417dc5f0((uint64_t)a2 << 2, "..\\..\\common\\src\\utils\\PxcUnionFind.cpp", 17) /* likely */;
        a1->f0x8_32 = a2;
    }
    if (a2 == 0) {
        return;
    }
    if (a2 < 8) {
        v2 = 0;
    } else {
        v3 = a1->f0x0_64;
        if (v3 > (uint64_t)a1 || v3 + ((uint64_t)(a2 - 1) << 2) < (uint64_t)a1) {
            v4 = 0;
            do {
                v5 = v4 + 4;
                *(uint128_u *)(v3 + (v4 << 2)) = v_add32x4(((uint128_t)(uint32_t)v4 << 96) | (((uint128_t)(uint32_t)v4 << 64) | (((uint64_t)(uint32_t)v4 << 32) | (uint32_t)v4)), u128(0x300000002, 0x100000000));
                v6 = (uint32_t)v4 + 8;
                *(uint128_u *)(v3 + ((uint64_t)v5 << 2)) = v_add32x4(((uint128_t)v5 << 96) | (((uint128_t)v5 << 64) | (((uint64_t)v5 << 32) | v5)), u128(0x300000002, 0x100000000));
                v4 = v6;
            } while (v6 < (a2 & 0xfffffff8));
            v2 = v6;
        } else {
            v2 = 0;
        }
    }
    if ((uint32_t)v2 < a2) {
        v7 = v2 << 2;
        do {
            v7 = v7 + 4;
            *(uint32_u *)(v7 + a1->f0x0_64 - 4) = v2;
            v8 = (uint32_t)v2 + 1;
            v2 = v8;
        } while (v8 < a2);
    }
    return;
}
