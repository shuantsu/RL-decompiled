/* class_141c20438::vf244 @ 0x140837ff0
 * name: class_141c20438::vf244 (vtable); C name class_141c20438__vf244
 * 554 bytes, 22 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140838166 sub_140324c10
 *   0x140838189 memcpy (import)
 *   0x140838199 sub_1403c4d50
 *   0x1408381c8 sub_140396550
 *   0x1408381dd sub_140324820
 *   0x140838204 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 *   (through a pointer)
 * structure: 5 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca5170 u"%s has unsupported physics mode %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141c20438 (slot 244, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 244 of 0x141c20438 vtable_141c20438 [code]
 *   slot 244 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 244 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 244 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 244 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 244 of 0x141eda310 vtable_141eda310 [code]
 *   slot 244 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 244 of 0x141edb440 vtable_141edb440 [code]
 *   slot 244 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 244 of 0x141edc570 vtable_141edc570 [code]
 *   slot 244 of 0x141edce08 vtable_141edce08 [code]
 *   slot 244 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf244(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf245 at 0x14082e018, through class_141c20438::vf244
 * virtual caller (likely): class_141c20438::vf121 at 0x140830b1b, through class_141c20438::vf244
 * virtual caller (likely): class_141c20438::vf127 at 0x140835fd1, through class_141c20438::vf244
 * virtual caller (likely): class_141c20438::vf127 at 0x140836087, through class_141c20438::vf244
 * virtual caller (likely): class_141c20438::vf125 at 0x140837c30, through class_141c20438::vf244
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xc9_8 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140837ff0 class_141c20438__vf244 (554 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf244(struct class_141c20438 *this, uint128_t a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v5;
    int32_t v4;
    uint64_t local_18;
    uint8_t local_10[8];

    if (0.0003f > as_f32((uint32_t)a2) || (int32_t)a3 > 7) {
        return;
    }
    v1 = this->f0xc9_8;
    if (v1 <= 13) {
        switch ((uint64_t)v1) {
        case 0:
            return;
        case 1:
            this->vt->vf127(this, 0.0003f, a2, a3) /* likely */; return;
        case 2:
            this->vt->vf126(this, 0.0003f, a2, a3) /* likely */; return;
        case 3: case 5: case 6: case 12:
            break;
        case 4:
            this->vt->vf242(this, 0.0003f, a2) /* likely */; return;
        case 7:
            this->vt->vf138(this, 0.0003f, a2) /* likely */; return;
        case 8:
            this->vt->vf243(this, 0.0003f, a2, a3) /* likely */; return;
        case 9:
            this->vt->vf142(this, 0.0003f, a2) /* likely */; return;
        case 10:
            this->vt->vf143(this, 0.0003f, 0x140000000) /* likely */; return;
        case 11:
            this->vt->vf128_DumpTempAllocsToFile(this, 0.0003f, a2) /* likely */; return;
        case 13:
            this->vt->vf129_DumpTempAllocsToFile(this, 0.0003f, 0x140000000) /* likely */; return;
        default:
            __unreachable();
        }
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_18);
        v2 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v3 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v3;
        v4 = *(uint32_u *)local_10;
        if (v4 == 0) {
            v2 = v4;
        } else {
            memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
            v2 = *(uint32_u *)local_10;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s has unsupported physics mode %d", v2 != 0 ? local_18 : (uint64_t)&g_141a682c0, v1) /* likely */;
    *(uint64_u *)local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    local_18 = 0;
    *(uint32_u *)local_10 = 0x3f800000;
    this->vt->vf120(this, 0, 0, &local_18) /* likely */;
    return;
}
