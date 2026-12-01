/* sub_141938180 @ 0x141938180
 * source (likely, from 6 reporter calls): D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcArray.h:62, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\platform\PxcAlignedMalloc.h:47, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcCache.h:49
 * 377 bytes, 20 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419381d7 sub_14194c6f0
 *   0x1419381e4 sub_14194c6f0
 *   0x141938203 sub_1417dc600
 *   0x141938222 sub_1417dc600
 *   0x141938241 sub_1417dc600
 *   0x14193824e sub_141959ab0
 *   0x14193825b sub_141958d00
 *   0x141938275 sub_1417dc600
 *   0x14193827f sub_141959df0
 *   0x141938296 sub_1417dc600
 *   0x1419382e0 sub_1417dc600
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a3620 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 *   0x1420a3b40 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 *   0x1420a3ba0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 * interface:
 *   signature: i64@rax sub_141938180(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141938180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141938180_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938180_32) == 12, "");

struct s_141938180_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1256];
    uint64_t f0x4f0_64;
    uint8_t _pad_0x4f8[72];
    uint64_t f0x540_64;
    uint8_t _pad_0x548[8];
    uint64_t f0x550_64;
    uint8_t _pad_0x558[8];
    uint64_t f0x560_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141938180_33) == 1384, "");

// 0x141938180 sub_141938180 (377 bytes)
// likely: the result (heuristic)
uint64_t sub_141938180(void *a1)
{
    struct s_141938180_32 *v1, *v7;
    uint32_t v2, v5, v8, v9;
    struct s_141938180_33 *v3;
    bool v4;
    uint64_t v6;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = *(ptr_u *)a1;
    do {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 == -1 ? 0 : v2;
    } while (v2 != -1);
    v3 = (struct s_141938180_33 *)v1->f0x0_64;
    v4 = v3 == NULL;
    if (!v4) {
        v1->f0x0_64 = v3->f0x0_64;
    }
    v5 = v1->f0x8_32;
    v1->f0x8_32 = 0xffffffff;
    if (v4) {
        v6 = v5;
    } else {
        do {
            sub_14194c6f0((void *)v3 + 1448);
            sub_14194c6f0((void *)v3 + 1424);
            if (v3->f0x560_64 != 0) {
                sub_1417dc600();
            }
            if (v3->f0x550_64 != 0) {
                sub_1417dc600();
            }
            if (v3->f0x540_64 != 0) {
                sub_1417dc600();
            }
            sub_141959ab0((void *)v3 + 1304);
            sub_141958d00((void *)v3 + 1280);
            sub_1417dc600();
            sub_141959df0((void *)v3 + 8);
            sub_1417dc600();
            v7 = *(ptr_u *)a1;
            do {
                v8 = v7->f0x8_32;
                v7->f0x8_32 = v8 == -1 ? 0 : v8;
            } while (v8 != -1);
            v3 = (struct s_141938180_33 *)v7->f0x0_64;
            if (v3 != NULL) {
                v7->f0x0_64 = v3->f0x0_64;
            }
            v9 = v7->f0x8_32;
            v7->f0x8_32 = 0xffffffff;
        } while (v3 != NULL);
        v6 = v9;
    }
    if (*(uint64_u *)a1 != 0) {
        v6 = sub_1417dc600();
    }
    *(uint64_u *)a1 = 0;
    return v6;
}
