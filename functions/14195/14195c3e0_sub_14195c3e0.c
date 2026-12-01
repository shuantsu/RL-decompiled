/* sub_14195c3e0 @ 0x14195c3e0
 * source (likely, from 1 reporter call): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62
 * 95 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195c40e (indirect)
 *   0x14195c42e sub_1417dc600
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_14195c3e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14195c3e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14195c3e0_0) == 12, "");

// 0x14195c3e0 sub_14195c3e0 (95 bytes)
// likely: that there is no result (heuristic)
void sub_14195c3e0(struct s_14195c3e0_0 *a1)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = (void *)(((uint64_t)v1 << 5) + a1->f0x0_64);
            VCALL(v2, 4)(v2, 0) /* likely */;
            v3 = v1 + 1;
            v1 = v3;
        } while (v1 < a1->f0x8_32);
    }
    if (a1->f0x0_64 != 0) {
        sub_1417dc600();
    }
    return;
}
