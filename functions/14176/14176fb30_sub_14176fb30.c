/* sub_14176fb30 @ 0x14176fb30
 * source (likely, from 1 reporter call): ..\..\Cooking\src\InternalTriangleMeshBuilder.cpp
 * 631 bytes, 32 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176fb72 (indirect)
 *   0x14176fbb0 sub_141748260
 *   0x14176fbd0 (indirect)
 *   0x14176fc23 (indirect)
 *   0x14176fcdd sub_141770320
 *   0x14176fd6c sub_14176ff70
 *   0x14176fd84 (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142072b10 "..\\..\\Cooking\\src\\InternalTriangleMeshBuilder.cpp"
 *   0x142072c20 "TriangleMesh: mesh is too big for this algo!"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14176fb30(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176fb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176fb30_32) == 72, "");

// 0x14176fb30 sub_14176fb30 (631 bytes)
// likely: the result (heuristic)
uint64_t sub_14176fb30(void *a1)
{
    uint64_t v1, v7, v9, v10, v27, v34, v37;
    void *v2, *v5, *v6, *v12, *v13, *v14, *v16, *v19, *v28, *v29, *v31, *v32, *v36;
    struct s_14176fb30_32 *v3;
    uint32_t v4, v11, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26, v33, v35;
    bool v8;
    int64_t v30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 64);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 64) = 0;
    }
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x4_32;
    v5 = (void *)v3->f0x10_64;
    if (v4 < 0x40000000) {
        v6 = *(ptr_u *)&g_1425578d0;
        v7 = VCALL(v6, 2)(v6, v4, 27) /* likely */;
        *(uint64_u *)(*(uint64_u *)a1 + 64) = v7;
        v8 = v4 == 0;
        if (!v8) {
            v9 = 0;
            v10 = v4;
            do {
                *(uint8_t *)(v9 + *(uint64_u *)(*(uint64_u *)a1 + 64)) = 0;
                v9 = v9 + 1;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v11 = v4 * 3;
        v12 = *(ptr_u *)&g_1425578d0;
        v13 = (void *)VCALL(v12, 2)(v12, mulhi_u64((uint64_t)v11, 16) != 0 ? 0xffffffffffffffff : (uint64_t)v11 << 4, 17) /* likely */;
        if (!v8) {
            v14 = v13;
            v15 = 0;
            do {
                v16 = v5 + 4;
                v17 = *(uint32_u *)v16;
                v18 = *(uint32_u *)v5;
                if (v18 >= v17) {
                    *(uint32_u *)v14 = v17;
                    *(uint32_u *)(v14 + 4) = v18;
                } else {
                    *(uint32_u *)v14 = v18;
                    *(uint32_u *)(v14 + 4) = v17;
                }
                *(uint32_u *)(v14 + 8) = v15;
                *(uint32_u *)(v14 + 12) = 0xffffffff;
                v19 = v5 + 8;
                v20 = *(uint32_u *)v19;
                v21 = *(uint32_u *)v5;
                if (v21 >= v20) {
                    *(uint32_u *)(v14 + 16) = v20;
                    *(uint32_u *)(v14 + 20) = v21;
                } else {
                    *(uint32_u *)(v14 + 16) = v21;
                    *(uint32_u *)(v14 + 20) = v20;
                }
                *(uint32_u *)(v14 + 24) = v15 | 0x40000000;
                *(uint32_u *)(v14 + 28) = 0xffffffff;
                v22 = *(uint32_u *)v19;
                v23 = *(uint32_u *)v16;
                if (v23 >= v22) {
                    *(uint32_u *)(v14 + 32) = v22;
                    *(uint32_u *)(v14 + 36) = v23;
                } else {
                    *(uint32_u *)(v14 + 32) = v23;
                    *(uint32_u *)(v14 + 36) = v22;
                }
                *(uint32_u *)(v14 + 40) = v15 | 0x80000000;
                *(uint32_u *)(v14 + 44) = 0xffffffff;
                v24 = v15 + 1;
                v5 = v5 + 12;
                v14 = v14 + 48;
                v15 = v24;
            } while (v15 < v4);
        }
        v25 = v11 - 1;
        sub_141770320(v13, 0, v25);
        if (v11 < 2) {
            v26 = 0;
            v27 = 0;
        } else {
            v28 = v13 + 24;
            v29 = v13;
            v27 = 0;
            v30 = v25;
            do {
                v31 = v28 - 8;
                if (*(uint32_u *)v29 != *(uint32_u *)v31 || *(uint32_u *)(v29 + 4) != *(uint32_u *)(v28 - 4)) {
                    v27 = (uint32_t)v27 + 1;
                    v29 = v13 + (v27 << 4);
                    *(uint128_u *)v29 = *(uint128_u *)v31;
                } else {
                    v32 = v29 + 12;
                    if (*(uint32_u *)v32 != -1) {
                        v33 = *(uint32_u *)v28;
                        v34 = *(uint64_u *)(*(uint64_u *)a1 + 64) + (v33 & 0x3fffffff);
                        *(uint8_t *)v34 = *(uint8_t *)v34 | shl32(1, v33 >> 30);
                    } else {
                        *(uint32_u *)v32 = *(uint32_u *)v28;
                    }
                }
                v28 = v28 + 16;
                v30 = v30 - 1;
            } while (v30 != 0);
            v26 = 0;
        }
        do {
            sub_14176ff70(v13 + ((uint64_t)v26 << 4), a1);
            v35 = v26 + 1;
            v26 = v35;
        } while (v26 <= (uint32_t)v27);
        v36 = *(ptr_u *)&g_1425578d0;
        v37 = VCALL(v36, 5)(v36, v13) /* likely */;
    } else {
        v37 = sub_141748260(1, "..\\..\\Cooking\\src\\InternalTriangleMeshBuilder.cpp", 752, 0, "TriangleMesh: mesh is too big for this algo!");
    }
    return v37;
}
