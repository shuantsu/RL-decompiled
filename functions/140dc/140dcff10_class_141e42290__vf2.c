/* class_141e42290::vf2 @ 0x140dcff10
 * name: class_141e42290::vf2 (vtable); C name class_141e42290__vf2
 * 654 bytes, 38 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcff3d GetForegroundWindow (import)
 *   0x140dcff66 (indirect)
 *   0x140dcffa7 GetClipCursor (import)
 *   0x140dcffbb (indirect)
 *   0x140dcffd2 (indirect)
 *   0x140dcfff9 GetClientRect (import)
 *   0x140dd0013 MapWindowPoints (import)
 *   0x140dd008a ClipCursor (import)
 *   0x140dd00aa GetClipCursor (import)
 *   0x140dd0144 ClipCursor (import)
 *   0x140dd0171 ClipCursor (import)
 *   0x140dd017f __security_check_cookie
 * structure: 17 ifs, 0 switches, 0 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425106f0 g_1425106f0 read|write 4,8,16
 *   0x1425106f4 g_1425106f4 read 4
 *   0x1425106f8 g_1425106f8 read|write 4,8
 *   0x1425106fc g_1425106fc read 4
 *   0x142510c64 g_142510c64 write 4
 *   0x142510c68 g_142510c68 write 4
 *   0x142510c6c g_142510c6c write 4
 * class: class_141e42290 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e42290 vtable_141e42290 [code]
 * interface:
 *   signature: void class_141e42290__vf2(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e42290::vf1 at 0x140dced9d, through class_141e42290::vf2
 */
struct class_141e42290; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0x4f4_32, f0x4f8_32, f0x504_32, f0x504_64, f0x508_32, f0x50c_32, f0x50c_64, f0x510_32 */

struct s_140dcff10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_140dcff10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcff10_32) == 1912, "");

struct s_140dcff10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dcff10_33) == 265, "");

// 0x140dcff10 class_141e42290__vf2 (654 bytes)
// likely: that there is no result (heuristic)
void class_141e42290__vf2(struct class_141e42290 *this, uint32_t a2)
{
    uint64_t v1, v3, v8, v10;
    void *v2, *v9;
    struct s_140dcff10_32 *v4;
    uint32_t v5, v7, v11, v12, v13, v15;
    struct s_140dcff10_33 *v6;
    int32_t v14, v16, v18, v19, v20, v21;
    uint128_t v17;
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = GetForegroundWindow() /* likely */;
    if (v1 != this->f0xc0_64) {
        v2 = (void *)this + 8;
        v3 = VCALL(v2, 20)(v2) /* likely */;
    } else {
        v3 = this->f0x4f4_32 != 0;
    }
    v4 = *(ptr_u *)&g_1424fb810;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_140dcff10_33 *)v4->f0x770_64;
        if (v6 == NULL) {
            v5 = 0;
        } else if ((v6->f0x108_8 & 2) != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    }
    if ((uint32_t)v3 != 0 || v5 != 0) {
        v7 = 1;
    } else {
        v7 = 0;
    }
    v8 = GetClipCursor(&local_38) /* likely */;
    v9 = (void *)this + 8;
    v10 = VCALL(v9, 11)(v9) /* likely */;
    if (a2 == 0) {
        if ((uint32_t)v10 == 0) goto L_b27;
        if ((uint32_t)VCALL(v9, 28)(v9) /* likely */ != 0 || v7 == 0) goto L_b15;
    }
    if (this->f0x4f8_32 != 0) {
    L_b15:
        GetClientRect(this->f0xc0_64, local_48) /* likely */;
        MapWindowPoints(this->f0xc0_64, 0, local_48, 2) /* likely */;
        if ((uint32_t)v8 != 0) {
            v11 = *(uint32_u *)&g_1425106f8;
            v12 = *(uint32_u *)&g_1425106fc;
            v13 = *(uint32_u *)&g_1425106f0;
            v14 = v11 - v13;
            v15 = *(uint32_u *)&g_1425106f4;
            v16 = v12 - v15;
            if (v14 >= 1 && v16 >= 1) {
                if ((int32_t)(local_30 - local_38) > v14) goto L_b24;
                if ((int32_t)(local_2c - local_34) > v16) goto L_b24;
            }
            if (*(uint32_u *)&local_48[4] == v15 && *(uint32_u *)local_48 == v13 && *(uint32_u *)&local_48[12] == v12 && *(uint32_u *)&local_48[8] == v11) {
                return;
            }
        }
    L_b24:
        ClipCursor(local_48) /* likely */;
        *(uint32_u *)&g_142510c6c = 0;
        *(uint32_u *)&g_142510c64 = 0;
        *(uint32_u *)&g_142510c68 = 0;
        if ((uint32_t)GetClipCursor(&local_38) /* likely */ == 0) {
            *(uint64_u *)&g_1425106f8 = 0;
            *(uint64_u *)&g_1425106f0 = 0;
            this->f0x50c_64 = 0;
            this->f0x504_64 = 0;
            ClipCursor(0) /* likely */;
            return;
        }
        v17 = *(uint128_u *)local_48;
        *(uint128_u *)&g_1425106f0 = v17;
        *(uint128_u *)&this->f0x504_32 = v17;
        return;
    }
L_b27:
    v18 = *(uint32_u *)&g_1425106fc;
    v19 = *(uint32_u *)&g_1425106f8;
    v20 = *(uint32_u *)&g_1425106f4;
    v21 = *(uint32_u *)&g_1425106f0;
    if ((uint32_t)v8 != 0 && ((uint32_t)v20 != this->f0x508_32 || (uint32_t)v21 != this->f0x504_32 || (uint32_t)v18 != this->f0x510_32 || (uint32_t)v19 != this->f0x50c_32)) {
        return;
    }
    if (v19 <= v21 || v18 <= v20) {
        *(uint64_u *)&g_1425106f8 = 0;
        *(uint64_u *)&g_1425106f0 = 0;
        ClipCursor(0) /* likely */;
        return;
    }
    *(uint64_u *)&g_1425106f8 = 0;
    *(uint64_u *)&g_1425106f0 = 0;
    ClipCursor(0, (uint32_t)v19, (uint32_t)v21) /* likely */;
    *(uint32_u *)&g_142510c6c = 0;
    *(uint32_u *)&g_142510c64 = 0;
    *(uint32_u *)&g_142510c68 = 0;
    return;
}
