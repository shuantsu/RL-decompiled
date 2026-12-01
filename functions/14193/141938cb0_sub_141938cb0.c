/* sub_141938cb0 @ 0x141938cb0
 * source (likely, from 3 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcPool.h:336-343
 * 312 bytes, 13 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a018d0
 * calls:
 *   0x141938cee sub_1417dc5f0
 *   0x141938d24 sub_1417dc600
 *   0x141938d40 sub_1417dc5f0
 *   0x141938d57 sub_14194ce50
 *   0x141938db6 class_1420a52f0::class_1420a52f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3a80 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i8@rax sub_141938cb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419378e0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_141938cb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938cb0_0) == 56, "");

struct class_1420a52f0; /* likely: a class, its layout is in types.h */

// 0x141938cb0 sub_141938cb0 (312 bytes)
// likely: the result (heuristic)
int8_t sub_141938cb0(struct s_141938cb0_0 *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v7;
    int32_t v6, v8, v11;
    void *v9;
    struct class_1420a52f0 *v10;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = a1->f0x4_32;
    if (a1->f0x8_32 == v1) {
        v2 = v1;
        return 0;
    }
    v2 = sub_1417dc5f0((uint64_t)a1->f0x0_32 * 872, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcPool.h", 336) /* likely */;
    if (v2 == 0) {
        return 0;
    }
    *(uint64_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x8_32 << 3)) = v2;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    if (a1->f0x10_64 != 0) {
        sub_1417dc600();
    }
    a1->f0x10_64 = sub_1417dc5f0((uint64_t)(a1->f0x0_32 * a1->f0x8_32) << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcPool.h", 343) /* likely */;
    v3 = a1->f0x0_32 * a1->f0x8_32 - 1;
    sub_14194ce50((void *)a1 + 48, v3);
    v4 = a1->f0x30_64 + ((uint64_t)v3 >> 5 << 2);
    v5 = ~shl32(1, (uint8_t)(v3 & 0x1f));
    *(uint32_u *)v4 = *(uint32_u *)v4 & v5;
    v6 = a1->f0x0_32 - 1;
    if (v6 < 0) {
        v7 = v5;
        return 1;
    }
    v8 = v6;
    do {
        v9 = (void *)((int64_t)v8 * 872 + v2);
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v10 = (struct class_1420a52f0 *)class_1420a52f0__ctor((struct class_1420a52f0 *)v9, a1->f0x28_64, (a1->f0x8_32 - 1) * a1->f0x0_32 + v8);
        }
        v7 = a1->f0x10_64;
        *(ptr_u *)(v7 + ((uint64_t)a1->f0x18_32 << 3)) = v10;
        a1->f0x18_32 = a1->f0x18_32 + 1;
        v11 = v8 - 1;
        v8 = v11;
    } while (v8 > -1);
    return 1;
}
