/* sub_1418e7f60 @ 0x1418e7f60
 * source (likely, from 1 reporter call): ..\..\Physics\src\NpTriangleMeshShape.cpp
 * 239 bytes, 10 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418e7f9c sub_141748260
 *   0x1418e7faf sub_14183b460
 *   0x1418e7fbb sub_1417a77e0
 *   0x1418e7fd5 (indirect)
 *   0x1418e7fde (indirect)
 *   0x1418e800f (indirect)
 *   0x1418e801f (indirect)
 *   0x1418e8035 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14209fe78 "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp"
 *   0x1420a00c0 "NxTriangleMeshShape::loadFromDesc: NX_SF_FLUID_DRAIN not sup..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 * interface:
 *   signature: i8@rax sub_1418e7f60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418e7f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7f60_1) == 112, "");

struct s_1418e7f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7f60_0) == 56, "");

struct s_1418e7f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7f60_32) == 40, "");

struct s_1418e7f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e7f60_33) == 40, "");

// 0x1418e7f60 sub_1418e7f60 (239 bytes)
// likely: the result (heuristic)
int8_t sub_1418e7f60(struct s_1418e7f60_0 *a1, struct s_1418e7f60_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v7;
    struct s_1418e7f60_32 *v2;
    struct s_1418e7f60_33 *v4;
    uint64_t v8;

    if ((a2->f0x3c_32 & 0x100) != 0) {
        sub_141748260(206, "..\\..\\Physics\\src\\NpTriangleMeshShape.cpp", 84, 0, "NxTriangleMeshShape::loadFromDesc: NX_SF_FLUID_DRAIN not supported for triangle meshes!");
    }
    v1 = (void *)a1 + 24;
    sub_14183b460(v1, a2, (void *)a1 + 8);
    sub_1417a77e0(a1, a2->f0x68_64, __noarg, __noarg) /* likely */;
    v2 = *(ptr_u *)&g_1425578c8;
    if (v2 == NULL) {
        __trap("bp");
    }
    v3 = (void *)VCALL(&v2->f0x20_64, 6)((void *)v2 + 32) /* likely */;
    if ((uint8_t)VCALL(v3, 3)(v3) /* likely */ != 0) {
        v4 = *(ptr_u *)&g_1425578c8;
        if (v4 == NULL) {
            __trap("bp");
        }
        v5 = (void *)VCALL(&v4->f0x20_64, 6)((void *)v4 + 32) /* likely */;
        v6 = (void *)a1->f0x30_64;
        v7 = *(ptr_u *)v5;
        v8 = VCALL(v6, 87)(v6) /* likely */;
        VTCALL(v7, 7)(v5, a1 == NULL ? 0 : (uint64_t)v1, v8, 1) /* likely */;
    }
    return 1;
}
