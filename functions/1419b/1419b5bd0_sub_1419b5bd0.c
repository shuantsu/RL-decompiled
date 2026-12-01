/* sub_1419b5bd0 @ 0x1419b5bd0
 * source (likely, from 2 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:438-445
 * 141 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419b5bfe sub_1417dc5f0
 *   0x1419b5c17 memcpy (import)
 *   0x1419b5c2c sub_1417dc600
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_1419b5bd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419b5ae0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419b5bd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b5bd0_0) == 16, "");

// 0x1419b5bd0 sub_1419b5bd0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_1419b5bd0(struct s_1419b5bd0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    if (a1->f0x8_32 >= a2) {
        return;
    }
    v1 = sub_1417dc5f0((uint64_t)a2 * 12, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcArray.h", 438) /* likely */;
    memcpy(v1, a1->f0x0_64, (uint64_t)a1->f0xc_32 * 12) /* likely */;
    sub_1417dc600();
    v2 = a1->f0xc_32;
    a1->f0x0_64 = v1;
    v3 = v2;
    while (v3 < a2) {
        v4 = v3 + 1;
        v3 = v4;
    }
    a1->f0x8_32 = a2;
    return;
}
