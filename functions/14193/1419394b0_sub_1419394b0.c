/* sub_1419394b0 @ 0x1419394b0
 * source (likely, from 1 reporter call): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\platform\PxcAlignedMalloc.h
 * 138 bytes, 10 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141939506 sub_1417dc5f0
 *   0x141939526 sub_141937970
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3620 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: i64@rax sub_1419394b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419394b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419394b0_32) == 12, "");

// 0x1419394b0 sub_1419394b0 (138 bytes)
// likely: the result (heuristic)
void *sub_1419394b0(void *a1)
{
    struct s_1419394b0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)a1;
    do {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 == -1 ? 0 : v2;
    } while (v2 != -1);
    v3 = (void *)v1->f0x0_64;
    if (v3 != NULL) {
        v1->f0x0_64 = *(uint64_u *)v3;
    }
    v1->f0x8_32 = 0xffffffff;
    if (v3 == NULL) {
        v4 = sub_1417dc5f0(1488, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\platform\\PxcAlignedMalloc.h", (uint32_t)((uint64_t)v3 + 15)) /* likely */;
        v3 = (void *)((v4 + 24) & 0xfffffffffffffff0);
        *(uint64_u *)(v3 - 8) = v4;
        if (v3 != NULL) {
            sub_141937970(v3);
        }
    }
    return v3;
}
