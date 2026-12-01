/* sub_141762df0 @ 0x141762df0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\InternalTriangleMesh.cpp
 * 231 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb6c0
 * calls:
 *   0x141762e25 (indirect)
 *   0x141762e4b sub_141770470
 *   0x141762e50 sub_141747170
 *   0x141762e64 (indirect)
 *   0x141762e74 class_142072ed0::class_142072ed0
 *   0x141762e90 (indirect)
 *   0x141762eb7 sub_141748260
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142071bb0 "Opcode is not OK."
 *   0x142072600 "..\\..\\Core\\Common\\src\\InternalTriangleMesh.cpp"
 * interface:
 *   signature: i8@rax sub_141762df0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141762a70_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141762df0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct class_4538 * */
    uint8_t _pad_0x50[88];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141762df0_0) == 176, "");

struct class_142072ed0; /* likely: a class, its layout is in types.h */

// 0x141762df0 sub_141762df0 (231 bytes)
// likely: the result; parameter a2 (heuristic)
int8_t sub_141762df0(struct s_141762df0_0 *a1, uint64_t a2)
{
    struct class_142072ed0 *v1, *v5;
    void *v2, *v3;
    struct class_142072ed0 *v4;
    uint64_t v6;
    uint8_t v7;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct class_142072ed0 *)a1->f0x48_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1) /* likely */;
        a1->f0x48_64 = 0;
    }
    a1->f0xac_32 = a1->f0x0_32;
    a1->f0xa8_32 = a1->f0x4_32;
    v2 = (void *)a1 + 152;
    sub_141770470(v2, a1->f0x10_64, a1->f0x8_64);
    v3 = (void *)sub_141747170();
    v4 = (struct class_142072ed0 *)VCALL(v3, 0)(v3, 72, 12) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct class_142072ed0 *)class_142072ed0__ctor(v4);
    }
    a1->f0x48_64 = (uint64_t)v5;
    v6 = v5->vt->vf1__purecall(v5, v2, a2) /* likely */;
    if ((uint8_t)v6 != 0) {
        v7 = 1;
    } else {
        sub_141748260(4, "..\\..\\Core\\Common\\src\\InternalTriangleMesh.cpp", 293, 0, "Opcode is not OK.");
        v7 = 0;
    }
    return v7;
}
