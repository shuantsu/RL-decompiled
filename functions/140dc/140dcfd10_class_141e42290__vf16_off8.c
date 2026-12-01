/* class_141e42290::vf16_off8 @ 0x140dcfd10
 * name: class_141e42290::vf16_off8 (vtable); C name class_141e42290__vf16_off8
 * 428 bytes, 33 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dcfd35 (indirect)
 *   0x140dcfd43 (indirect)
 *   0x140dcfd7d (indirect)
 *   0x140dcfd9b (indirect)
 *   0x140dcfdac (indirect)
 *   0x140dcfdc5 (indirect)
 *   0x140dcfe85 LoadCursorW (import)
 *   0x140dcfe96 SetCursor (import)
 * structure: 10 ifs, 1 switches, 0 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142511830 g_142511830 read 8
 * class: class_141e42290 (slot 16 of its table at +0x8, overrides sub_14028edf0)
 * vtable slots:
 *   slot 16 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: i32@rax class_141e42290__vf16_off8(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x140dcfd10 class_141e42290__vf16_off8 (428 bytes)
// likely: the result (heuristic)
int32_t class_141e42290__vf16_off8(struct class_141c4b9c0 *this, uint32_t a2)
{
    uint64_t v1, v2, v5, v8, v9;
    void *v3, *v4;
    uint32_t v6, v7;

    v1 = this->vt->vf23__purecall(this) /* likely */;
    v2 = this->vt->vf24__purecall(this) /* likely */;
    v3 = (void *)this->f0x48_64;
    v4 = (void *)this + 1260;
    *(uint32_u *)v4 = 2;
    if (v3 != NULL) {
        *(uint32_u *)v4 = (uint32_t)VCALL(v3, 20)(v3, (uint64_t)this == 8 ? 0 : (uint64_t)this, (uint32_t)v1, (uint32_t)v2) /* likely */;
    }
    if ((int32_t)v1 < 0) {
        return 1;
    }
    if ((int32_t)v2 < 0) {
        return 1;
    }
    if ((int32_t)v1 >= (int32_t)this->vt->vf2__purecall(this) /* likely */) {
        return 1;
    }
    if ((int32_t)v2 >= (int32_t)this->vt->vf3__purecall(this) /* likely */) {
        return 1;
    }
    if (*(uint32_u *)v4 == 0) {
        if ((uint32_t)this->vt->vf11(this) /* likely */ != 0) {
            v5 = 0;
            goto L_b30;
        }
    }
    v6 = *(uint32_u *)v4;
    if (v6 == 1) {
        return 1;
    }
    v7 = v6 - 2;
    if (v7 > 17) {
        v8 = 0;
        v9 = 0x7f00;
    } else {
        switch ((int64_t)(int32_t)v7) {
        case 0:
            v8 = 0;
            v9 = 0x7f00;
            goto L_b29;
        case 1:
            v8 = 0;
            v9 = 0x7f03;
            goto L_b29;
        case 2:
            v8 = 0;
            v9 = 0x7f86;
            goto L_b29;
        case 3:
            v8 = 0;
            v9 = 0x7f83;
            goto L_b29;
        case 4:
            v8 = 0;
            v9 = 0x7f82;
            goto L_b29;
        case 5:
            v8 = 0;
            v9 = 0x7f84;
            goto L_b29;
        case 6:
            v8 = 0;
            v9 = 0x7f85;
            goto L_b29;
        case 7:
            v8 = 0;
            v9 = 0x7f89;
            goto L_b29;
        case 8:
            v9 = 2001;
            break;
        case 9:
            v9 = 2011;
            break;
        case 10:
            v9 = 2012;
            break;
        case 11:
            v9 = 2013;
            break;
        case 12:
            v9 = 2014;
            break;
        case 13:
            v9 = 2015;
            break;
        case 14:
            v9 = 2016;
            break;
        case 15:
            v9 = 2017;
            break;
        case 16:
            v9 = 2018;
            break;
        case 17:
            v9 = 2019;
            break;
        default:
            __unreachable();
        }
        v8 = *(uint64_u *)&g_142511830;
    }
L_b29:
    LoadCursorW(v8, v9, /*out rax*/ &v5) /* likely */;
L_b30:
    if (a2 != 0) {
        SetCursor(v5) /* likely */;
    }
    return 1;
}
