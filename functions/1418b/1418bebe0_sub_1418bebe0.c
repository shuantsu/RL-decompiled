/* sub_1418bebe0 @ 0x1418bebe0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\ContactMeshMesh.cpp
 * 117 bytes, 8 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bec4b sub_141748260
 * tail calls:
 *   sub_141933820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x14209a640 "Trying to collide two pmap-less, nonconvex, nonheightfield m..."
 *   0x14209a6a0 "..\\..\\Core\\Common\\src\\ContactMeshMesh.cpp"
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255b990 g_14255b990 read|write 4
 * interface:
 *   signature: void sub_1418bebe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bebe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bebe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bebe0_0) == 480, "");

struct s_1418bebe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bebe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bebe0_1) == 480, "");

struct s_1418bebe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bebe0_32) == 272, "");

struct s_1418bebe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bebe0_33) == 272, "");

// 0x1418bebe0 sub_1418bebe0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_1418bebe0(struct s_1418bebe0_0 *a1, struct s_1418bebe0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;

    if (*(uint64_u *)(a1->f0x1d8_64 + 264) != 0) {
        if (*(uint64_u *)(a2->f0x1d8_64 + 264) != 0) {
            sub_141933820(a1, a2, a3, a4); return;
        }
    }
    if (*(uint32_u *)&g_14255b990 == 0) {
        v1 = *(uint64_u *)&g_1425578c8;
        *(uint32_u *)&g_14255b990 = 1;
        if (v1 == 0) {
            __trap("bp");
        }
        sub_141748260(206, "..\\..\\Core\\Common\\src\\ContactMeshMesh.cpp", 92, 0, "Trying to collide two pmap-less, nonconvex, nonheightfield meshes: this is no longer supported!");
    }
    return;
}
