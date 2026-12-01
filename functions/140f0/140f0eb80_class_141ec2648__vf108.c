/* class_141ec2648::vf108 @ 0x140f0eb80
 * name: class_141ec2648::vf108 (vtable); C name class_141ec2648__vf108
 * 323 bytes, 18 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0ebd1 sub_14063d250
 *   0x140f0ebdd sub_14063f5e0
 *   0x140f0ec24 sub_14063d1b0
 *   0x140f0ec30 sub_14063f560
 *   0x140f0ec99 sub_1403a9c70
 *   0x140f0ecac (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb488 g_1424fb488 read|write 8
 *   0x1424fb490 g_1424fb490 read|write 8
 *   0x1425172b0 g_1425172b0 read 8
 * class: class_141ec2648 (slot 108, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 108 of 0x141ec2648 vtable_141ec2648 [code]
 * interface:
 *   signature: void class_141ec2648__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c88460::vf93 at 0x140727164, through class_141c88460::vf108 (vf108_DumpTempAllocsToFile)
 */
struct s_140f0eb80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f0eb80_32 * */
    uint8_t _pad_0x58[904];
    uint64_t f0x3e0_64;
    uint8_t _pad_0x3e8[344];
    uint64_t f0x540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0eb80_1) == 1352, "");

struct class_141ec2648; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f0eb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f0eb80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0eb80_32) == 136, "");

// 0x140f0eb80 class_141ec2648__vf108 (323 bytes)
// likely: that there is no result (heuristic)
void class_141ec2648__vf108(struct class_141ec2648 *this, struct s_140f0eb80_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2;
    bool v3;
    void *v4, *v7, *v10;
    uint64_t v5, v9, v11;
    struct s_140f0eb80_32 *v6, *v8;
    uint64_t local_18;
    uint32_t local_10;

    v1 = ((uint32_t)(a4 - 1) & 0xfffffffd) == 0;
    v2 = a5 == 0 ? v1 : v1 ^ 1;
    v3 = a2 == NULL;
    if (!v3) {
        v4 = *(ptr_u *)&g_1424fb490;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424fb490 = sub_14063d250(u"Engine");
            sub_14063f5e0();
            v4 = *(ptr_u *)&g_1424fb490;
            if (v4 == NULL) {
                v5 = a2->f0x3e0_64;
                goto L_b16;
            }
        }
        v6 = (struct s_140f0eb80_32 *)a2->f0x50_64;
        while (v6 != NULL) {
            if (v6 == v4) {
                v5 = a2->f0x3e0_64;
                goto L_b16;
            }
            v6 = (struct s_140f0eb80_32 *)v6->f0x80_64;
        }
    }
    if (v3) {
        return;
    }
    v7 = *(ptr_u *)&g_1424fb488;
    if (v7 == NULL) {
        *(uint64_u *)&g_1424fb488 = sub_14063d1b0(u"Engine");
        sub_14063f560();
        v7 = *(ptr_u *)&g_1424fb488;
        if (v7 == NULL) {
            v5 = a2->f0x540_64;
            goto L_b16;
        }
    }
    v8 = (struct s_140f0eb80_32 *)a2->f0x50_64;
    if (v8 == NULL) {
        return;
    }
    while (v8 != v7) {
        v8 = (struct s_140f0eb80_32 *)v8->f0x80_64;
        if (v8 == NULL) {
            return;
        }
    }
    v5 = a2->f0x540_64;
L_b16:
    v9 = *(uint64_u *)&g_1425172b0;
    local_18 = v5;
    v10 = (void *)(uint64_t)this->vt;
    local_10 = v2 != 0;
    v11 = *(uint64_u *)(v10 + 536);
    ((fn_t)v11)(this, sub_1403a9c70(this, v9, 0), &local_18, 0) /* likely */;
    return;
}
