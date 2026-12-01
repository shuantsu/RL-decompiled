/* class_141b7eaa0::vf121 @ 0x140830720
 * name: class_141b7eaa0::vf121 (vtable); C name class_141b7eaa0__vf121
 * 672 bytes, 29 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140830765 (indirect)
 *   0x14083079a (indirect)
 *   0x1408307b1 (indirect)
 *   0x1408307c8 (indirect)
 *   0x1408307dc (indirect)
 *   0x1408307f0 (indirect)
 *   0x140830804 (indirect)
 *   0x14083081b (indirect)
 *   0x14083084e sub_140324c10
 *   0x140830871 memcpy (import)
 *   0x140830881 sub_1403c4d50
 *   0x1408308b0 sub_140396550
 *   0x1408308c5 sub_140324820
 *   0x1408308ec (indirect)
 *   0x140830941 (indirect)
 *   0x14083096f sub_1403a9c70
 *   0x140830982 (indirect)
 * structure: 9 ifs, 1 switches, 0 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141ca50f0 u"%s has unsupported physics mode %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fc3c8 g_1424fc3c8 read 8
 * class: class_141b7eaa0 (slot 121, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 121 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 121 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 121 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 121 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 121 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 121 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 121 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 121 of 0x141b99500 vtable_141b99500 [code]
 *   slot 121 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 121 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 121 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 121 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 121 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 121 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 121 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 121 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf121(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e15, through class_141b7eaa0::vf121
 * virtual caller (likely): class_141c1fbb0::vf94 at 0x14075a341, through class_141c1fbb0::vf121
 * virtual caller (likely): class_141b7eaa0::vf109 at 0x14075bf01, through class_141b7eaa0::vf121
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0xc9_8, f0xf8_8, f0x1a0_64, f0x1a8_64, f0x1b0_32, f0x214_32, f0x218_32, f0x21c_32, f0x220_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140830720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[536];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830720_32) == 552, "");

// 0x140830720 class_141b7eaa0__vf121 (672 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf121(struct class_141b7eaa0 *this)
{
    uint128_t xmm1; // = xmm1 at entry
    uint64_t v1, v5, v7, v10, v11;
    uint32_t v2, v4;
    uint8_t v3, v8;
    int32_t v6;
    struct s_140830720_32 *v9;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x1a8_64;
    v2 = this->f0x1b0_32;
    if (this->f0x1a0_64 == 0) {
        this->vt->vf115(this, 0, 0) /* likely */;
    }
    v3 = this->f0xc9_8;
    if (v3 <= 13) {
        switch ((uint64_t)v3) {
        case 0:
            return;
        case 1:
            this->vt->vf127(this, xmm1, 0) /* likely */;
            goto L_b19;
        case 2:
            this->vt->vf126(this, xmm1, 0) /* likely */;
            goto L_b19;
        case 3: case 4: case 8: case 11: case 12:
            break;
        case 5:
            goto L_b19;
        case 6:
            this->vt->vf122(this, xmm1, 0) /* likely */;
            goto L_b19;
        case 7:
            this->vt->vf138(this, xmm1) /* likely */;
            goto L_b19;
        case 9:
            this->vt->vf142(this, xmm1) /* likely */;
            goto L_b19;
        case 10:
            this->vt->vf143(this, 0x140000000) /* likely */;
            goto L_b19;
        case 13:
            this->vt->vf129_DumpTempAllocsToFile(this, 0x140000000, 0) /* likely */;
            goto L_b19;
        default:
            __unreachable();
        }
    }
    if (this->f0x38_32 != -1) {
        sub_1403c4d50((void *)this + 72, &local_38);
        v4 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v5 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v5;
        v6 = *(uint32_u *)local_30;
        if (v6 == 0) {
            v4 = v6;
        } else {
            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
            v4 = *(uint32_u *)local_30;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s has unsupported physics mode %d", v4 != 0 ? local_38 : (uint64_t)&g_141a682c0, v3) /* likely */;
    *(uint64_u *)local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    local_38 = 0;
    *(uint32_u *)local_30 = 0x3f800000;
    this->vt->vf120(this, 0, 0, &local_38) /* likely */;
L_b19:
    if ((this->f0xf8_8 & 0x10) != 0) {
        return;
    }
    if (this->f0x214_32 != 0 || this->f0x218_32 != 0 || this->f0x21c_32 != 0) {
        v8 = this->f0xc9_8;
        if (v8 != 7 && v8 != 9) {
            local_38 = v1;
            *(uint32_u *)local_30 = v2;
            this->vt->vf130(this, xmm1) /* likely */;
        }
    }
    v9 = (struct s_140830720_32 *)this->f0x220_64;
    if (v9 == NULL) {
        return;
    }
    shadow_0 = (uint64_t)this;
    v10 = *(uint64_u *)(v9->f0x0_64 + 536);
    ((fn_t)v10)(v9, sub_1403a9c70(v9, *(uint64_u *)&g_1424fc3c8, 0), &shadow_0, 0) /* likely */;
    v11 = this->f0x220_64 + 544;
    this->f0x220_64 = *(uint64_u *)v11;
    *(uint64_u *)v11 = 0;
    return;
}
