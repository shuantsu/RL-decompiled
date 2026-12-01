/* class_142071540::vf4 @ 0x141747b70
 * name: class_142071540::vf4 (vtable); C name class_142071540__vf4
 * source (likely, from 2 reporter calls): ..\..\Core\Common\src\TriangleMesh.cpp
 * 361 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb218, unwind sub_1419fb238
 * calls:
 *   0x141747bb8 (indirect)
 *   0x141747bd8 (indirect)
 *   0x141747beb class_142072798::class_142072798
 *   0x141747c03 sub_141760ff0
 *   0x141747c10 sub_1417624c0
 *   0x141747c3d sub_1417632b0
 *   0x141747c5a (indirect)
 *   0x141747c87 sub_141748260
 *   0x141747c97 sub_1417611c0
 *   0x141747cc1 sub_141748260
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420716a8 "..\\..\\Core\\Common\\src\\TriangleMesh.cpp"
 *   0x1420717e0 "TriangleMesh::loadPMap: invalid pmap data!"
 *   0x142071810 "TriangleMesh::loadPMap: pmap creation failed!"
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142071540 (slot 4, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x142071118 vtable_142071118 [code]
 *   slot 4 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i8@rax class_142071540__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141747b70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747b70_1) == 16, "");

struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

struct class_142072798; /* likely: a class, its layout is in types.h */

// 0x141747b70 class_142071540__vf4 (361 bytes)
// likely: the result (heuristic)
int8_t class_142071540__vf4(struct class_142071540 *this, struct s_141747b70_1 *a2)
{
    struct class_142072798 *v1, *v3, *v5;
    void *v2;
    uint8_t v4;
    uint64_t local_48;
    uint8_t local_40[56];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_48 = 0xfffffffffffffffe;
    if (a2->f0x0_32 != 0) {
        if (a2->f0x8_64 != 0) {
            v1 = (struct class_142072798 *)this->f0x108_64;
            if (v1 != NULL) {
                v1->vt->vf0(v1, 1) /* likely */;
                this->f0x108_64 = 0;
            }
            v2 = *(ptr_u *)&g_1425578d0;
            v3 = (struct class_142072798 *)VCALL(v2, 2)(v2, 128, 39) /* likely */;
            shadow_1 = (uint64_t)v3;
            if (v3 != NULL) {
                v3 = (struct class_142072798 *)class_142072798__ctor(v3);
            }
            this->f0x108_64 = (uint64_t)v3;
            sub_141760ff0(local_40, a2->f0x0_32, a2->f0x8_64);
            sub_1417624c0(local_40, 0);
            if ((uint8_t)sub_1417632b0(this->f0x108_64, this, 0, 0, local_40, 1, 0) != 0) {
                v4 = 1;
            } else {
                v5 = (struct class_142072798 *)this->f0x108_64;
                if (v5 != NULL) {
                    v5->vt->vf0(v5, 1) /* likely */;
                    this->f0x108_64 = 0;
                }
                sub_141748260(1, "..\\..\\Core\\Common\\src\\TriangleMesh.cpp", 415, 0, "TriangleMesh::loadPMap: pmap creation failed!");
                v4 = 0;
            }
            sub_1417611c0(local_40);
            return v4;
        }
    }
    sub_141748260(1, "..\\..\\Core\\Common\\src\\TriangleMesh.cpp", 402, 0, "TriangleMesh::loadPMap: invalid pmap data!");
    return 0;
}
