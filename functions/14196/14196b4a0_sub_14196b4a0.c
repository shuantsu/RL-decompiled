/* sub_14196b4a0 @ 0x14196b4a0
 * source (likely, from 6 reporter calls): d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcArray.h:438-445
 * 508 bytes, 11 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a02020, unwind sub_141a0204a, unwind sub_141a0205a, unwind sub_141a0206a, unwind sub_141a0207a
 * calls:
 *   0x14196b4ef void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14196b514 sub_14194c6d0
 *   0x14196b51e sub_14194c6d0
 *   0x14196b53e sub_1417dc5f0
 *   0x14196b555 memcpy (import)
 *   0x14196b56b sub_1417dc600
 *   0x14196b59f sub_1417dc5f0
 *   0x14196b5b6 memcpy (import)
 *   0x14196b5cc sub_1417dc600
 *   0x14196b5ff sub_1417dc5f0
 *   0x14196b616 memcpy (import)
 *   0x14196b62c sub_1417dc600
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a4640 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 * interface:
 *   signature: i64@rax sub_14196b4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b4a0_0 (likely: the first parameter of 6 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14196b4a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196b4a0_0) == 96, "");

struct s_14196b4a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196b4a0_32) == 8, "");

struct s_14196b4a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196b4a0_33) == 16, "");

// 0x14196b4a0 sub_14196b4a0 (508 bytes)
// likely: the result (heuristic)
struct s_14196b4a0_0 *sub_14196b4a0(struct s_14196b4a0_0 *a1, void *a2, void *a3)
{
    struct s_14196b4a0_32 *v1;
    uint64_t v2, v3, v7, v11, v14, v15;
    void *v4, *v8, *v12, *v13;
    uint32_t v5, v6, v9, v10;
    uint64_t local_38;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_38 = (uint64_t)sub_141955b80;
    eh_vector_constructor_iterator(a1, 16, 3, sub_1402d32a0);
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x38_64 = (uint64_t)a3;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    sub_14194c6d0((void *)a1 + 96);
    sub_14194c6d0((void *)a1 + 112);
    v1 = (void *)a1 + 8;
    v2 = 3;
    do {
        if (v1->f0x0_32 <= 63) {
            v3 = sub_1417dc5f0(512, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
            v4 = (void *)v1 - 8;
            memcpy(v3, *(uint64_u *)v4, (uint64_t)v1->f0x4_32 << 3) /* likely */;
            sub_1417dc600();
            *(uint64_u *)v4 = v3;
            v1->f0x0_32 = 64;
        }
        v5 = v1->f0x0_32;
        if (v5 <= v1->f0x4_32) {
            v6 = ((uint64_t)v5 << 1) + 1;
            if (v5 < v6) {
                v7 = sub_1417dc5f0((uint64_t)v6 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
                v8 = (void *)v1 - 8;
                memcpy(v7, *(uint64_u *)v8, (uint64_t)v1->f0x4_32 << 3) /* likely */;
                sub_1417dc600();
                *(uint64_u *)v8 = v7;
                v1->f0x0_32 = v6;
            }
        }
        v1->f0x4_32 = v1->f0x4_32 + 1;
        v9 = v1->f0x0_32;
        if (v9 > v1->f0x4_32) goto continue_b9;
        v10 = ((uint64_t)v9 << 1) + 1;
        if (v9 < v10) {
            v11 = sub_1417dc5f0((uint64_t)v10 << 3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
            v12 = (void *)v1 - 8;
            memcpy(v11, *(uint64_u *)v12, (uint64_t)v1->f0x4_32 << 3) /* likely */;
            sub_1417dc600();
            *(uint64_u *)v12 = v11;
            v1->f0x0_32 = v10;
        }
    continue_b9:
        v1->f0x4_32 = v1->f0x4_32 + 1;
        v13 = (void *)v1 - 8;
        *(uint32_u *)*(uint64_u *)v13 = 0;
        *(uint32_u *)(*(uint64_u *)v13 + 4) = 0;
        v14 = *(uint64_u *)v13 + 4;
        *(uint32_u *)v14 = *(uint32_u *)v14 & 0x7fffffff;
        *(uint32_u *)(*(uint64_u *)v13 + 8) = 0xffffffff;
        *(uint32_u *)(*(uint64_u *)v13 + 12) = 0;
        v15 = *(uint64_u *)v13 + 12;
        *(uint32_u *)v15 = *(uint32_u *)v15 | 0x80000000;
        v1 = (void *)v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    return a1;
}
