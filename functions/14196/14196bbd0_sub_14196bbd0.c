/* sub_14196bbd0 @ 0x14196bbd0
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:438-445
 * 375 bytes, 17 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196bbf8 sub_14196d5b0
 *   0x14196bcf9 sub_1417dc5f0
 *   0x14196bd0f memcpy (import)
 *   0x14196bd24 sub_1417dc600
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: void sub_14196bbd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b4a0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196bbd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bbd0_2) == 16, "");

struct s_14196bbd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bbd0_0) == 64, "");

// 0x14196bbd0 sub_14196bbd0 (375 bytes)
// likely: that there is no result (heuristic)
void sub_14196bbd0(struct s_14196bbd0_0 *a1, uint32_t a2, struct s_14196bbd0_2 *a3)
{
    uint64_t v1, v2, v14, v16, v23;
    void *v3, *v12, *v13, *v17, *v19, *v20;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v18, v21, v22;
    int32_t v15;

    v1 = a2;
    sub_14196d5b0((void *)a1 + 80, a3);
    v2 = (v1 << 4) + (uint64_t)a1;
    v3 = (void *)(v2 + 12);
    if (*(uint32_u *)v3 - 1 >= 2) {
        v4 = 0;
        v5 = 1;
        do {
            v6 = *(uint32_u *)(a3->f0x0_64 + ((uint64_t)v4 << 2));
            if (v6 == v5) {
                v7 = v4 + 1;
                *(uint32_u *)(*(uint64_u *)v2 + ((uint64_t)v6 << 3) + 4) = 0xffffffff;
                if (v7 >= a3->f0xc_32) break;
                v4 = v7;
            }
            v8 = v5 + 1;
            v5 = v8;
        } while (v5 < *(uint32_u *)v3 - 1);
    }
    if (*(uint32_u *)v3 - 1 < 2) {
        v9 = 1;
        v10 = 0;
    } else {
        v11 = 1;
        v9 = 1;
        v10 = 0;
        do {
            v12 = *(ptr_u *)v2;
            v13 = v12 + ((uint64_t)v11 << 3);
            if (*(uint32_u *)(v13 + 4) == -1) {
                v10 = v10 + 1;
            } else {
                v14 = (uint64_t)v9 << 3;
                *(uint64_u *)(v12 + v14) = *(uint64_u *)v13;
                v15 = *(uint32_u *)(*(uint64_u *)v2 + v14 + 4);
                v16 = v1 + ((uint64_t)((uint32_t)v15 & 0x7fffffff) << 3);
                v17 = *(ptr_u *)a1->f0x38_64;
                if (v15 > -1) {
                    *(uint32_u *)(v17 + (v16 << 2) + 12) = v9;
                    v9 = v9 + 1;
                } else {
                    *(uint32_u *)(v17 + (v16 << 2)) = v9;
                    v9 = v9 + 1;
                }
            }
            v18 = v11 + 1;
            v11 = v18;
        } while (v11 < *(uint32_u *)v3 - 1);
    }
    v19 = *(ptr_u *)v2;
    *(uint64_u *)(v19 + ((uint64_t)v9 << 3)) = *(uint64_u *)(v19 + ((uint64_t)(*(uint32_u *)v3 - 1) << 3));
    v20 = (void *)(v2 + 8);
    v21 = *(uint32_u *)v20;
    v22 = *(uint32_u *)v3 - v10;
    if (v22 >= v21 && v21 < v22) {
        v23 = sub_1417dc5f0((uint64_t)v22 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
        memcpy(v23, *(uint64_u *)v2, (uint64_t)*(uint32_u *)v3 << 3) /* likely */;
        sub_1417dc600();
        *(uint64_u *)v2 = v23;
        *(uint32_u *)v20 = v22;
    }
    *(uint32_u *)v3 = v22;
    return;
}
