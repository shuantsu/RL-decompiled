/* sub_14177a550 @ 0x14177a550
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\IceAdjacencies.cpp
 * 306 bytes, 25 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177a5a3 memset (import)
 *   0x14177a668 sub_1417471b0
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142073d20 "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp"
 *   0x142073d50 "Adjacencies::GetBoundaryVertices: null parameter!"
 * interface:
 *   signature: i8@rax sub_14177a550(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177a550_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a550_0) == 16, "");

// 0x14177a550 sub_14177a550 (306 bytes)
// likely: the result (heuristic)
int8_t sub_14177a550(struct s_14177a550_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9;
    void *v7, *v11, *v15;
    uint32_t v8, v10, v12, v13, v14, v16, v17, v18;

    if (a1->f0x8_64 == 0 || a3 == NULL) {
        v1 = 195;
        v2 = sub_1417471b0("Adjacencies::GetBoundaryVertices: null parameter!", "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp", v1);
        return v2;
    }
    if (a2 == 0) {
        v1 = 195;
        v2 = sub_1417471b0("Adjacencies::GetBoundaryVertices: null parameter!", "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp", v1);
        return v2;
    }
    if (a4 == NULL) {
        v1 = 197;
        v2 = sub_1417471b0("Adjacencies::GetBoundaryVertices: null parameter!", "..\\..\\Core\\Common\\src\\IceAdjacencies.cpp", v1);
        return v2;
    }
    memset(a3, 0, a2, /*out rax*/ &v3) /* likely */;
    if (a1->f0x0_32 == 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
    v4 = 0;
    for (;;) {
        v5 = v4 * 12;
        v6 = a1->f0x8_64 + v5;
        if ((*(uint32_u *)v6 & 0x1fffffff) == 0x1fffffff) {
            v7 = a4 + v5;
            v8 = *(uint32_u *)v7;
            if (v8 >= a2) {
                v9 = v8;
                break;
            }
            *(uint8_t *)(a3 + v8) = 1;
            v10 = *(uint32_u *)(v7 + 4);
            if (v10 >= a2) {
                v9 = v10;
                break;
            }
            *(uint8_t *)(a3 + v10) = 1;
        }
        if ((*(uint32_u *)(v6 + 4) & 0x1fffffff) == 0x1fffffff) {
            v11 = a4 + v5;
            v12 = *(uint32_u *)v11;
            if (v12 >= a2) {
                v9 = v12;
                break;
            }
            *(uint8_t *)(a3 + v12) = 1;
            v13 = *(uint32_u *)(v11 + 8);
            if (v13 >= a2) {
                v9 = v13;
                break;
            }
            *(uint8_t *)(a3 + v13) = 1;
        }
        v14 = *(uint32_u *)(v6 + 8) & 0x1fffffff;
        if (v14 != 0x1fffffff) {
            v3 = v14;
            goto continue_b19;
        }
        v15 = a4 + v5;
        v16 = *(uint32_u *)(v15 + 4);
        if (v16 >= a2) {
            v9 = v16;
            break;
        }
        *(uint8_t *)(a3 + v16) = 1;
        v17 = *(uint32_u *)(v15 + 8);
        if (v17 >= a2) {
            v9 = v17;
            break;
        }
        *(uint8_t *)(a3 + v17) = 1;
        v3 = v17;
    continue_b19:
        v18 = (uint32_t)v4 + 1;
        if (v18 >= a1->f0x0_32) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
        v4 = v18;
    }
    return (v9 & 0xffffffffffffff00) | 0;
}
