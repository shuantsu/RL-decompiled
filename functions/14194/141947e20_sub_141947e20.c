/* sub_141947e20 @ 0x141947e20
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\softbody\SoftBody.cpp
 * 152 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141947e73 sub_141748260
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x1420a3d78 "shape of detached vertex not found in soft body core shape s..."
 *   0x1420a3db8 "..\\..\\Core\\Common\\src\\softbody\\SoftBody.cpp"
 * interface:
 *   signature: i64@rax sub_141947e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141947cd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141947e20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947e20_0) == 16, "");

// 0x141947e20 sub_141947e20 (152 bytes)
// likely: the result (heuristic)
uint64_t sub_141947e20(struct s_141947e20_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v10, v13;
    uint32_t v2, v3, v8, v11, v12;
    void *v6, *v7, *v9;

    v1 = a1->f0x0_64;
    v2 = (uint32_t)((a1->f0x8_64 - v1) >> 4);
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v3;
            v5 = v4 << 4;
            v6 = (void *)(v1 + v5);
            if (*(uint64_u *)v6 != (uint64_t)a2) goto continue_141947e4c;
            v7 = v6 + 8;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 - 1;
            if (v8 != 1) {
                return v4 << 1;
            }
            v9 = (void *)a1->f0x8_64;
            v10 = a1->f0x0_64;
            v11 = (uint32_t)(((uint64_t)v9 - v10) >> 4) - 1;
            if (v3 != v11) {
                *(uint128_u *)(v10 + v5) = *(uint128_u *)(v9 - 16);
            }
            a1->f0x8_64 = a1->f0x8_64 - 16;
            return v11;
        continue_141947e4c:
            v12 = v3 + 1;
            v3 = v12;
        } while (v3 < v2);
    }
    v13 = sub_141748260(206, "..\\..\\Core\\Common\\src\\softbody\\SoftBody.cpp", 44, 0, "shape of detached vertex not found in soft body core shape set");
    return v13;
}
