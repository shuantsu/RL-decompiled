/* sub_1418574a0 @ 0x1418574a0
 * source (likely, from 2 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h:456-459
 * 307 bytes, 20 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141857529 sub_1417dc5f0
 *   0x14185753f memcpy (import)
 *   0x141857554 sub_1417dc600
 *   0x14185758b memmove (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i8@rax sub_1418574a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418574a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418574a0_0) == 16, "");

// 0x1418574a0 sub_1418574a0 (307 bytes)
// likely: the result (heuristic)
int8_t sub_1418574a0(struct s_1418574a0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v10, v11, v13;
    int32_t v2, v7, v8;
    uint64_t v3, v5, v6, v9, v12, v14;
    void *v4;

    v1 = a1->f0xc_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = *(uint64_u *)a2;
        v6 = (uint32_t)v2;
        v3 = 0;
        do {
            v7 = v6 + v3;
            v8 = (v7 - (v7 >> 31)) >> 1;
            v9 = *(uint64_u *)(v4 + ((int64_t)v8 << 3));
            if (v9 <= v5) {
                if (v9 == v5) {
                    if (a3 != NULL) {
                        *(uint32_u *)a3 = v8;
                    }
                    return 0;
                }
                v3 = (uint32_t)(v8 + 1);
            } else {
                v6 = (uint32_t)(v8 - 1);
            }
        } while ((int32_t)v6 >= (int32_t)v3);
    }
    v10 = a1->f0x8_32;
    if (v10 <= v1) {
        v11 = ((uint64_t)v10 << 1) + 1;
        if (v10 < v11) {
            v12 = sub_1417dc5f0((uint64_t)v11 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 456) /* likely */;
            memcpy(v12, a1->f0x0_64, (uint64_t)a1->f0xc_32 << 3) /* likely */;
            sub_1417dc600();
            a1->f0x0_64 = v12;
            a1->f0x8_32 = v11;
        }
    }
    v13 = a1->f0xc_32;
    if (v13 != (uint32_t)v3) {
        v14 = a1->f0x0_64;
        memmove(v14 + ((int64_t)(int32_t)(v3 + 1) << 3), v14 + ((int64_t)(int32_t)v3 << 3), (uint64_t)(v13 - (uint32_t)v3) << 3, v14) /* likely */;
    }
    *(uint64_u *)(a1->f0x0_64 + ((int64_t)(int32_t)v3 << 3)) = *(uint64_u *)a2;
    a1->f0xc_32 = a1->f0xc_32 + 1;
    if (a3 != NULL) {
        *(uint32_u *)a3 = v3;
    }
    return 1;
}
