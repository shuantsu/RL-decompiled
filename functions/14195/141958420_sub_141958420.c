/* sub_141958420 @ 0x141958420
 * source (likely, from 3 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcPool.h:293-295
 * 227 bytes, 9 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141958472 (indirect)
 *   0x1419584a5 sub_1417dc600
 *   0x1419584c3 sub_1417dc600
 *   0x1419584da sub_1417dc600
 * tail calls:
 *   sub_14194c6f0
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420907c0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: void sub_141958420(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141955af0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141958420_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141958420_0) == 40, "");

// 0x141958420 sub_141958420 (227 bytes)
// likely: that there is no result (heuristic)
void sub_141958420(struct s_141958420_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10;
    void *v3, *v5;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (a1->f0x8_32 != 0) {
        v1 = 0;
        v2 = a1->f0x0_32;
        do {
            v3 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v1 << 3));
            if (v2 != 0) {
                v4 = 0;
                do {
                    v5 = v3 + (uint64_t)v4 * 1136;
                    VCALL(v5, 12)(v5, 0) /* likely */;
                    v6 = v4 + 1;
                    v7 = a1->f0x0_32;
                    v4 = v6;
                } while (v4 < v7);
                v2 = v7;
            }
            v8 = v1 + 1;
            v1 = v8;
        } while (v1 < a1->f0x8_32);
    }
    if (a1->f0x8_32 != 0) {
        v9 = 0;
        do {
            sub_1417dc600();
            v10 = v9 + 1;
            v9 = v10;
        } while (v9 < a1->f0x8_32);
    }
    sub_1417dc600();
    sub_1417dc600();
    sub_14194c6f0((void *)a1 + 48); return;
}
